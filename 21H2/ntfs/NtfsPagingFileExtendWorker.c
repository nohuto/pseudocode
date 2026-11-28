/*
 * XREFs of NtfsPagingFileExtendWorker @ 0x1C0049760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

void __fastcall NtfsPagingFileExtendWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v4[3] = 2LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v4[0] = v2;
  IoSetInformation(*(PFILE_OBJECT *)a2, FileEndOfFileInformation, 0x20u, v4);
  ObfDereferenceObject(*(PVOID *)a2);
  ExFreePoolWithTag((PVOID)a2, 0);
}
