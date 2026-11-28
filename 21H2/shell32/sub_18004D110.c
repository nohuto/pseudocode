/*
 * XREFs of sub_18004D110 @ 0x18004D110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D110(ULARGE_INTEGER *a1, int a2)
{
  ULARGE_INTEGER v4; // rcx

  if ( a2 == 1 )
  {
    a1[5].LowPart = 0;
    CoRevokeInitializeSpy(a1[2]);
    ((void (__fastcall *)(_QWORD))SHCORE_141)((ULARGE_INTEGER)a1[4].QuadPart);
    v4 = a1[4];
    if ( v4.QuadPart )
    {
      (*(void (__fastcall **)(ULARGE_INTEGER))(*(_QWORD *)v4.QuadPart + 16LL))(v4);
      a1[4].QuadPart = 0LL;
    }
    TlsSetValue(a1[3].LowPart, 0LL);
  }
  return 0LL;
}
