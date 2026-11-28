/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CGXPBGHH@Z @ 0x69A3475C
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CGXPBGH@Z @ 0x6996DA84 (-_HandleBookkeeping@CCDBurn@@CGXPBGH@Z.c)
 *     ?_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z @ 0x69A3219D (-_PostOperation@CCDBurn@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DumpDiscInfo@CCDBurn@@CGJPBG@Z @ 0x69A2E49B (-_DumpDiscInfo@CCDBurn@@CGJPBG@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CGHPBGPAGKPAH@Z @ 0x69A303B6 (-_GetExistingPrepareDiscInfo@CCDBurn@@CGHPBGPAGKPAH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 */

void __userpurge CCDBurn::_UpdateDiscInfo(
        int a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        unsigned __int16 *a3,
        int a4,
        int a5)
{
  const BYTE *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-34h]
  int *v8; // [esp+4h] [ebp-30h]
  unsigned __int16 *v9; // [esp+8h] [ebp-2Ch] BYREF
  _WORD v10[18]; // [esp+Ch] [ebp-28h] BYREF

  v5 = 0;
  v9 = 0;
  if ( a1 && CCDBurn::_GetExistingPrepareDiscInfo(v10, a2, a2, (unsigned __int16 *)&v9, v7, v8) )
    v5 = (const BYTE *)v10;
  CCDBurn::_DumpDiscInfo(a2);
  CCDBurn::_StoreDiscInfo(v5, a2, v9, a3, v7, (int)v8);
}
