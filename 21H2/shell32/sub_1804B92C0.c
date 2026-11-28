/*
 * XREFs of sub_1804B92C0 @ 0x1804B92C0
 * Callers:
 *     sub_1804BA01C @ 0x1804BA01C (sub_1804BA01C.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804B92C0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_DWORD *)a1 = 0;
  memset((void *)(a1 + 4), 0, 0x42uLL);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_OWORD *)(a1 + 84) = 0LL;
  *(_OWORD *)(a1 + 100) = 0LL;
  *(_OWORD *)(a1 + 116) = 0LL;
  *(_QWORD *)(a1 + 132) = 0LL;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 176) = 0;
  *(_DWORD *)(a1 + 180) = 0;
  *(_DWORD *)(a1 + 184) = 1;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1468);
  return a1;
}
