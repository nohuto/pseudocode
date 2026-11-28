/*
 * XREFs of ?GetString@CAssocArray@@UAGJKW4ASSOCSTR@@PBGPAGPAK@Z @ 0x69C1B870
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@@PBGABV_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@Z @ 0x69C1AF38 (--$_QueryAllElements@V_lambda_8a54ffbd384d3bea8090c39921d7bf5c_@@@CAssocArray@@AAEJW4ASSOCQUERY@.c)
 *     ?_CopyOut@@YGJHPBGPAGPAK@Z @ 0x69C1BD81 (-_CopyOut@@YGJHPBGPAGPAK@Z.c)
 */

int __stdcall CAssocArray::GetString(
        CAssocArray *this,
        unsigned int a2,
        enum ASSOCSTR a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  CAssocArray *v6; // edx
  __int32 v7; // eax
  const unsigned __int16 *v8; // ecx
  int v9; // esi
  unsigned int v10; // eax
  unsigned __int16 *v12; // [esp+0h] [ebp-18h]
  unsigned int *v13; // [esp+4h] [ebp-14h]
  LPVOID *p_pv; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  v6 = this;
  v7 = a3 - 1;
  v8 = a4;
  pv = this;
  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *(_DWORD *)a6 )
    {
      *a5 = 0;
      v6 = (CAssocArray *)pv;
    }
    if ( !a4 )
      v8 = (const unsigned __int16 *)dword_69829FD4[2 * v7];
    v10 = dword_69829FD0[2 * v7];
    if ( v10 )
    {
      pv = 0;
      p_pv = &pv;
      v9 = CAssocArray::_QueryAllElements<_lambda_8a54ffbd384d3bea8090c39921d7bf5c_>(
             (CAssocArray *)((char *)v6 - 4),
             v10,
             (int)v8,
             &p_pv);
      if ( v9 >= 0 )
      {
        v9 = _CopyOut((int)a5, a6, v12, v13);
        CoTaskMemFree(pv);
      }
    }
  }
  return v9;
}
