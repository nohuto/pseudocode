/*
 * XREFs of sub_18056624C @ 0x18056624C
 * Callers:
 *     sub_180565ED0 @ 0x180565ED0 (sub_180565ED0.c)
 * Callees:
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180565F6C @ 0x180565F6C (sub_180565F6C.c)
 */

__int64 __fastcall sub_18056624C(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int (__fastcall ****a4)(_QWORD, const IID *, __int64 *))
{
  __int64 v5; // rax
  unsigned int v7; // esi
  const ITEMIDLIST *v8; // rcx
  const ITEMIDLIST *v9; // rdx
  const ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rbx

  v5 = *a3 - 12LL;
  v7 = -2147467259;
  if ( *a3 == 12LL )
    v5 = a3[1] - 0x46000000000000C0LL;
  if ( !v5 )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      v8 = *(const ITEMIDLIST **)(a2 + 48);
      if ( v8 )
      {
        v9 = *(const ITEMIDLIST **)(a2 + 56);
        if ( v9 )
        {
          v10 = ILCombine(v8, v9);
          v11 = (ITEMIDLIST *)v10;
          if ( v10 )
          {
            if ( *(_QWORD *)(a1 + 32) && ILIsEqual(v10, *(LPCITEMIDLIST *)(a1 + 48)) )
            {
              sub_180565F6C(*a4);
              v7 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(
                     *(_QWORD *)(a1 + 32),
                     &xmmword_180636DD8,
                     5LL);
            }
            CoTaskMemFree(v11);
          }
        }
      }
    }
  }
  return v7;
}
