/*
 * XREFs of NtfsDeleteEncryptionContext @ 0x1C0014904
 * Callers:
 *     NtfsDeleteScb @ 0x1C0123BC0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall NtfsDeleteEncryptionContext(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  int v4; // esi

  v2 = (PVOID *)(a1 + 488);
  if ( *(_QWORD *)(a1 + 488) )
  {
    v4 = *(_DWORD *)(a1 + 184) >> 31;
    if ( qword_1C00973E0 )
    {
      LOBYTE(a2) = *(int *)(a1 + 184) < 0;
      qword_1C00973E0(a1 + 488, a2, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 224LL));
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8904LL));
    }
    if ( (_BYTE)v4 && *(int *)(a1 + 184) < 0 )
      _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0x7FFFFFFFu);
    if ( *v2 )
    {
      ExFreePoolWithTag(*v2, 0);
      *v2 = 0LL;
    }
  }
  *(_DWORD *)(a1 + 500) = 0;
}
