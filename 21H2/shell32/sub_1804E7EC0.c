/*
 * XREFs of sub_1804E7EC0 @ 0x1804E7EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1803BC394 @ 0x1803BC394 (sub_1803BC394.c)
 *     sub_1803BC43C @ 0x1803BC43C (sub_1803BC43C.c)
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 *     sub_1804DB110 @ 0x1804DB110 (sub_1804DB110.c)
 *     sub_1804E9424 @ 0x1804E9424 (sub_1804E9424.c)
 *     sub_1804EAFE0 @ 0x1804EAFE0 (sub_1804EAFE0.c)
 *     sub_1804EB648 @ 0x1804EB648 (sub_1804EB648.c)
 *     sub_1804EBE7C @ 0x1804EBE7C (sub_1804EBE7C.c)
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 *     sub_1804ED718 @ 0x1804ED718 (sub_1804ED718.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E7EC0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  __int64 v6; // r14
  UINT v7; // r15d
  int v8; // eax
  __int64 v9; // rcx
  IUnknown *v11[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[3536]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v14[528]; // [rsp+F80h] [rbp+E80h] BYREF

  v4 = -2147467259;
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, 0xDC8uLL);
  v5 = a1 - 24;
  v6 = sub_1804EBF78(a1 - 24, a2, v13, v11);
  if ( v6 )
  {
    sub_1803BC394((__int64)v12, (__int64)"ShellNewContextFileCreate");
    v12[0] = off_1805F0DF0;
    sub_1804E9424(v12);
    IUnknown_SetSite(v11[7], *(IUnknown **)(a1 - 8));
    sub_1804EBE7C(a1 - 24, v6, v11, v14);
    v7 = SetErrorMode(1u);
    v8 = sub_1804EAFE0(v5, *(_QWORD *)(a2 + 8), (unsigned int)v14, (unsigned int)v11, v6);
    v4 = v8;
    if ( v8 < 0 && v8 != -2147023673 && v8 != -2144927744 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
      sub_1804ED718(LODWORD(v11[0]), *(_QWORD *)(a2 + 8), v14, (unsigned int)v8, v11[0]);
    SetErrorMode(v7);
    IUnknown_SetSite(v11[7], 0LL);
    sub_1804EB648(v9, v11);
    sub_1804DB110((__int64)v12);
    v12[0] = off_1805F0DF0;
    sub_1803BCC20(v12);
    sub_1803BC43C((__int64)v12);
  }
  return v4;
}
