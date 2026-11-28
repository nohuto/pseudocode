/*
 * XREFs of ?_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z @ 0x69BF2EB7
 * Callers:
 *     ?Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z @ 0x69BF2DF1 (-Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z.c)
 *     ?_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z @ 0x69BF2EB7 (-_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z @ 0x69BF2EB7 (-_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z.c)
 */

struct DirectUI::Element *__thiscall CHWNDView::_FindAppropriateElement(
        CHWNDView *this,
        struct DirectUI::Element *a2,
        HWND a3)
{
  struct DirectUI::Element *AppropriateElement; // ebx
  _DWORD *Children; // edx
  unsigned int v5; // ecx
  _DWORD *v6; // edi
  int v7; // edi
  unsigned __int8 (__thiscall *v8)(int, int); // esi
  int ClassInfoPtr; // eax
  int v10; // eax
  int v11; // eax
  HWND HWND; // eax
  _DWORD *v14; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+Ch] [ebp-14h]
  struct DirectUI::Element *v17; // [esp+10h] [ebp-10h]
  DirectUI::Value *v18; // [esp+18h] [ebp-8h] BYREF

  AppropriateElement = 0;
  if ( a2 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v18);
    v14 = Children;
    if ( Children )
    {
      v5 = 0;
      v16 = 0;
      do
      {
        if ( v5 >= (*Children & 0xFFFFFFFu) )
          break;
        v6 = Children + 1;
        if ( (*Children & 0x10000000) != 0 )
          v6 = (_DWORD *)*v6;
        v17 = (struct DirectUI::Element *)v6[v5];
        v7 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v17 + 140))(v17);
        v8 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v7 + 40);
        ClassInfoPtr = DirectUI::XElement::GetClassInfoPtr();
        if ( v8(v7, ClassInfoPtr) )
        {
          v10 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v17 + 180))(v17);
          if ( !SHIsChildOrSelf(v10, a3) )
            AppropriateElement = v17;
        }
        if ( !AppropriateElement )
        {
          AppropriateElement = v17;
          v11 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v17 + 140))(v17);
          if ( !(*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v11 + 40))(v11, CDUIView::Class)
            || (HWND = DirectUI::HWNDHost::GetHWND(v17), SHIsChildOrSelf(HWND, a3)) )
          {
            AppropriateElement = CHWNDView::_FindAppropriateElement(this, v17, a3);
          }
        }
        Children = v14;
        v5 = ++v16;
      }
      while ( !AppropriateElement );
      DirectUI::Value::Release(v18);
    }
  }
  return AppropriateElement;
}
