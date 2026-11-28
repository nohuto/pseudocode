/*
 * XREFs of sub_1803218D0 @ 0x1803218D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180064F90 @ 0x180064F90 (sub_180064F90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18038C864 @ 0x18038C864 (sub_18038C864.c)
 *     sub_180398B24 @ 0x180398B24 (sub_180398B24.c)
 *     sub_1803A906C @ 0x1803A906C (sub_1803A906C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803218D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  char *v7; // rbx
  void *pData; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-20h]
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF

  pData = 0LL;
  v6 = sub_1803A906C(&pData);
  v7 = (char *)pData;
  if ( v6 >= 0 )
  {
    v6 = sub_180398B24(pData, a2, a3);
    if ( v6 >= 0 )
    {
      v10 = *(_OWORD *)(v7 + 1304);
      v11 = *((_QWORD *)v7 + 165);
      v12 = *((_DWORD *)v7 + 332);
      DWORD1(v10) = DWORD1(v10) != 1;
      sub_180064F90(*(IUnknown **)(a1 - 8), &phwnd);
      sub_18038C864(v7);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061E2F8, &stru_18061CB18, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 3LL);
      sub_1800056F0((__int64 *)&ppvOut);
    }
  }
  if ( v7 )
    sub_180013A48((__int64)v7);
  return (unsigned int)v6;
}
