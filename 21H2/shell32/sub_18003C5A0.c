/*
 * XREFs of sub_18003C5A0 @ 0x18003C5A0
 * Callers:
 *     sub_18003A35C @ 0x18003A35C (sub_18003A35C.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x18003BF50 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_18003C478 @ 0x18003C478 (sub_18003C478.c)
 *     sub_18003C50C @ 0x18003C50C (sub_18003C50C.c)
 * Callees:
 *     sub_18003C60C @ 0x18003C60C (sub_18003C60C.c)
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 */

void __fastcall sub_18003C5A0(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_18003C710(a1, SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_18003C60C(v3, sub_180110EF0) + 8) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock[0];
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
