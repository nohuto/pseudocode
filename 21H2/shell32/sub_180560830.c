/*
 * XREFs of sub_180560830 @ 0x180560830
 * Callers:
 *     sub_180554960 @ 0x180554960 (sub_180554960.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18053D140 @ 0x18053D140 (sub_18053D140.c)
 *     sub_180564B1C @ 0x180564B1C (sub_180564B1C.c)
 *     sub_180565174 @ 0x180565174 (sub_180565174.c)
 */

__int64 __fastcall sub_180560830(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = -1;
  if ( !*(_WORD *)(a2 + 18) )
    v3 = *(unsigned __int16 *)(a2 + 16);
  if ( v3 == 1 )
  {
    v8 = 2LL;
    goto LABEL_18;
  }
  if ( v3 == 2 )
  {
    v8 = 1LL;
LABEL_18:
    v6 = a1 - 160;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(a1 - 160) + 328LL))(a1 - 160, v8, 1LL);
    goto LABEL_19;
  }
  if ( v3 != 4 )
  {
    if ( v3 == 5 )
    {
      sub_180564B1C(a1 - 160);
    }
    else if ( v3 == 6 )
    {
      memset(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = *(void **)(a1 + 48);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
    else if ( *(_QWORD *)(a1 + 144) && v3 >= *(_DWORD *)(a1 + 180) )
    {
      v5 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = (unsigned __int16)(v3 - *(_WORD *)(a1 + 180));
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 32LL))(*(_QWORD *)(a1 + 144), a2);
      if ( (*(_DWORD *)(a1 + 208) & 0x40000) != 0 )
        sub_18053D140(a1 + 24, *(HWND *)(a1 + 80));
      *(_QWORD *)(a2 + 16) = v5;
    }
    return 0LL;
  }
  v6 = a1 - 160;
  v7 = sub_180565174(a1 - 160, (*(_DWORD *)(a1 + 208) & 1) == 0);
LABEL_19:
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
  return 0LL;
}
