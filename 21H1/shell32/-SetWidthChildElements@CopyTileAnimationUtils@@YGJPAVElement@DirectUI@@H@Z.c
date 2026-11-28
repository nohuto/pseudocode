/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@H@Z @ 0x69C20C58
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z @ 0x69B23A3A (-_CreateTileElement@COperationStatusTile@@AAEJKKPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall CopyTileAnimationUtils::SetWidthChildElements(int a1, int a2)
{
  _DWORD *Children; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  _DWORD *v5; // ecx
  _DWORD *v6; // esi
  DirectUI::Element *v7; // esi
  DirectUI::Value *v8; // ecx
  _DWORD *v10; // [esp+10h] [ebp-20h]
  struct DirectUI::Value *Int; // [esp+14h] [ebp-1Ch]
  DirectUI::Value *v13; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  v14 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v13);
  v10 = Children;
  if ( Children )
    v3 = *Children & 0xFFFFFFF;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 )
  {
    v5 = Children + 1;
    do
    {
      if ( (*Children & 0x10000000) != 0 )
        v6 = (_DWORD *)*v5;
      else
        v6 = v5;
      v7 = (DirectUI::Element *)v6[v4];
      Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 1);
      LOBYTE(v14) = 1;
      DirectUI::Element::SetValue(
        v7,
        (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp,
        1,
        Int);
      LOBYTE(v14) = 2;
      if ( Int )
        DirectUI::Value::Release(Int);
      Children = v10;
      ++v4;
      LOBYTE(v14) = 0;
      v5 = v10 + 1;
    }
    while ( v4 < v3 );
  }
  v14 = 3;
  v8 = v13;
  if ( v13 )
  {
    v13 = 0;
    DirectUI::Value::Release(v8);
  }
  return 0;
}
