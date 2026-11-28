/*
 * XREFs of sub_1803C7210 @ 0x1803C7210
 * Callers:
 *     unknown_libname_401 @ 0x1803C797A (unknown_libname_401.c)
 *     unknown_libname_581 @ 0x1804BF9A7 (unknown_libname_581.c)
 *     sub_1804C1394 @ 0x1804C1394 (sub_1804C1394.c)
 *     ?dtor$0@?0??_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_189 @ 0x1804C180C (-dtor$0@-0--_wcrtomb_s_l@@YAHQEAHQEAD_K_WQEAU_Mbstatet@@QEAU__crt_locale_pointers@@@Z@4HA_189.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803C7210(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      LODWORD(v3->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
    *a1 = 0LL;
  }
}
