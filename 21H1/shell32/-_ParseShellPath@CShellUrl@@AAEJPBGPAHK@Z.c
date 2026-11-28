/*
 * XREFs of ?_ParseShellPath@CShellUrl@@AAEJPBGPAHK@Z @ 0x69B467AF
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z @ 0x69B44E50 (-ParseFromOutsideSource@CShellUrl@@UAGJPBGK@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_CanContinue@CShellUrl@@AAEJXZ @ 0x69B4571F (-_CanContinue@CShellUrl@@AAEJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x69B46633 (-_ParseRelativePidl@CShellUrl@@AAEJPBGPAHKPBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

int __thiscall CShellUrl::_ParseShellPath(HDPA *this, unsigned __int16 *a2, int *a3, unsigned int a4)
{
  int CanContinue; // esi
  int *v6; // eax
  int v7; // eax
  int v8; // ebx
  ITEMIDLIST *Ptr; // eax
  unsigned int v10; // ecx
  INT_PTR v12; // [esp-4h] [ebp-18h]
  int v13; // [esp+10h] [ebp-4h]

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    v6 = (int *)this[11];
    CanContinue = -2147467259;
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v13 = v7;
    v8 = 0;
    do
    {
      if ( v8 >= v7 )
        break;
      LODWORD(v12) = v8;
      Ptr = (ITEMIDLIST *)g_pfn_DPA_GetPtr(this[11], v12);
      if ( Ptr )
        CanContinue = CShellUrl::_ParseRelativePidl((CShellUrl *)this, a2, a3, v10, Ptr, 0, 1);
      v7 = v13;
      ++v8;
    }
    while ( CanContinue < 0 );
  }
  return CanContinue;
}
