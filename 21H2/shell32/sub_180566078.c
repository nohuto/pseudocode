/*
 * XREFs of sub_180566078 @ 0x180566078
 * Callers:
 *     sub_180565ED0 @ 0x180565ED0 (sub_180565ED0.c)
 * Callees:
 *     ILCombine @ 0x18008DF20 (ILCombine.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180565F6C @ 0x180565F6C (sub_180565F6C.c)
 */

__int64 __fastcall sub_180566078(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v6; // rax
  int v8; // esi
  const ITEMIDLIST *v9; // rcx
  const ITEMIDLIST *v10; // rdx
  const ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rbx

  *a4 = 0LL;
  v6 = *a3 - 12LL;
  v8 = 1;
  if ( *a3 == 12LL )
    v6 = a3[1] - 0x46000000000000C0LL;
  if ( !v6 )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      v9 = *(const ITEMIDLIST **)(a2 + 48);
      if ( v9 )
      {
        v10 = *(const ITEMIDLIST **)(a2 + 56);
        if ( v10 )
        {
          v11 = ILCombine(v9, v10);
          v12 = (ITEMIDLIST *)v11;
          if ( v11 )
          {
            if ( *(_QWORD *)(a1 + 32) )
            {
              if ( ILIsEqual(v11, *(LPCITEMIDLIST *)(a1 + 48)) )
              {
                v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(
                       *(_QWORD *)(a1 + 32),
                       &xmmword_180636DD8,
                       4LL);
                if ( v8 >= 0 )
                {
                  sub_180565F6C(0LL);
                  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD *))*MEMORY[0])(0LL, a3, a4);
                  (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
                }
              }
            }
            CoTaskMemFree(v12);
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
