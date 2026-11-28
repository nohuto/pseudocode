/*
 * XREFs of sub_18041D408 @ 0x18041D408
 * Callers:
 *     sub_18041E6DE @ 0x18041E6DE (sub_18041E6DE.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_145 @ 0x18041F639 (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_145.c)
 *     unknown_libname_469 @ 0x180420056 (unknown_libname_469.c)
 *     sub_180420353 @ 0x180420353 (sub_180420353.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall sub_18041D408(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 528);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 536) )
    {
      ReleaseMutex(v2);
      *(_BYTE *)(a1 + 536) = 0;
      v2 = *(void **)(a1 + 528);
    }
    result = CloseHandle(v2);
    *(_QWORD *)(a1 + 528) = 0LL;
  }
  return result;
}
