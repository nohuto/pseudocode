/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69C2F490
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

_DWORD *__thiscall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        _DWORD *a2,
        unsigned int a3,
        struct DirectUI::Surface *a4,
        int a5)
{
  int v6; // eax
  int (__thiscall *v7)(CheckButton *, _BYTE *, unsigned int, struct DirectUI::Surface *, int); // esi
  int *v8; // eax
  int v9; // edx
  int v10; // eax
  _DWORD *Children; // eax
  DirectUI::Element **v12; // edi
  DirectUI::Element *v13; // edi
  const struct tagRECT *Margin; // esi
  int v15; // eax
  DirectUI::Value *v16; // ecx
  DirectUI::Value *v17; // ecx
  _BYTE v19[8]; // [esp+10h] [ebp-34h] BYREF
  unsigned int v20; // [esp+18h] [ebp-2Ch]
  struct DirectUI::Surface *v21; // [esp+1Ch] [ebp-28h]
  int v22; // [esp+20h] [ebp-24h]
  int v23; // [esp+24h] [ebp-20h] BYREF
  int v24; // [esp+28h] [ebp-1Ch]
  DirectUI::Value *v25; // [esp+2Ch] [ebp-18h] BYREF
  struct DirectUI::Value *v26; // [esp+30h] [ebp-14h] BYREF
  int v27; // [esp+40h] [ebp-4h]

  v22 = a5;
  v6 = *(_DWORD *)this;
  v20 = a3;
  v7 = *(int (__thiscall **)(CheckButton *, _BYTE *, unsigned int, struct DirectUI::Surface *, int))(v6 + 60);
  v21 = a4;
  v8 = (int *)v7(this, v19, a3, a4, a5);
  v9 = *v8;
  v10 = v8[1];
  v25 = 0;
  *((_DWORD *)this + 35) = v9;
  *((_DWORD *)this + 36) = v10;
  *a2 = v9;
  a2[1] = v10;
  v27 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v25);
  if ( Children )
  {
    v26 = 0;
    LOBYTE(v27) = 1;
    v12 = (DirectUI::Element **)(Children + 1);
    if ( (*Children & 0x10000000) != 0 )
      v12 = (DirectUI::Element **)*v12;
    v13 = *v12;
    Margin = DirectUI::Element::GetMargin(v13, &v26);
    DirectUI::Element::_UpdateDesiredSize(v13, &v23, v20 - Margin->left, v21);
    *a2 += v23 + Margin->left;
    v15 = a2[1];
    if ( v15 <= v24 )
      v15 = v24;
    a2[1] = v15;
    LOBYTE(v27) = 2;
    v16 = v26;
    if ( v26 )
    {
      v26 = 0;
      DirectUI::Value::Release(v16);
    }
  }
  v27 = 3;
  v17 = v25;
  if ( v25 )
  {
    v25 = 0;
    DirectUI::Value::Release(v17);
  }
  return a2;
}
