/*
 * XREFs of sub_18034602C @ 0x18034602C
 * Callers:
 *     sub_180344B10 @ 0x180344B10 (sub_180344B10.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     SHCreateShellItemArrayFromDataObject @ 0x18001F3E0 (SHCreateShellItemArrayFromDataObject.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18012B380 @ 0x18012B380 (sub_18012B380.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023732C @ 0x18023732C (sub_18023732C.c)
 *     sub_1803448C0 @ 0x1803448C0 (sub_1803448C0.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL __fastcall sub_18034602C(__int64 a1, void *a2, IDataObject *a3)
{
  HLOCAL result; // rax
  HCURSOR CursorW; // rax
  HCURSOR v8; // r14
  __int64 v9; // r8
  PCWSTR pszPath; // [rsp+20h] [rbp-69h] BYREF
  void *ppv; // [rsp+28h] [rbp-61h] BYREF
  void *v12[14]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+17h] BYREF
  int v14; // [rsp+A4h] [rbp+1Bh] BYREF
  _BYTE v15[8]; // [rsp+A8h] [rbp+1Fh] BYREF

  result = (HLOCAL)sub_1803448C0(a1, (__int64)a3, &pszPath, &v13);
  if ( (int)result >= 0 )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v8 = SetCursor(CursorW);
    v14 = 1;
    memset(v12, 0, 0x68uLL);
    LODWORD(v12[0]) = 104;
    HIDWORD(v12[1]) = 5;
    HIDWORD(v12[5]) = v13;
    *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180625070;
    v12[11] = a2;
    if ( v13 == 1 )
    {
      if ( !sub_18012B380(dword_180703AE8) || (unsigned int)SHCORE_190(&unk_180625690) )
      {
        if ( SHCreateItemFromParsingName(pszPath, 0LL, &riid, &v12[6]) >= 0 )
        {
          *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180624F90;
          v13 = 0;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v12[6] + 48LL))(
            v12[6],
            541065216LL,
            &v13);
          if ( (v13 & 0x20400000) == 0x20000000 )
            *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180624FA0;
        }
      }
      else
      {
        ppv = 0LL;
        if ( SHCreateShellItemArrayFromDataObject(a3, &stru_18061F048, &ppv) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)ppv + 64LL))(ppv, 0LL, &v12[6]) >= 0 )
        {
          *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180624F90;
          v13 = 0;
          (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v12[6] + 48LL))(
            v12[6],
            541065216LL,
            &v13);
          if ( (v13 & 0x20400000) == 0x20000000 )
            *(_OWORD *)((char *)&v12[2] + 4) = xmmword_180624FA0;
        }
        sub_180006170((__int64 *)&ppv);
      }
    }
    if ( (int)STORAGE_SHConfirmOperation(v12, &v14, v15) >= 0
      && (!v14 || (unsigned int)(v14 - 2) <= 1)
      && (int)sub_18023732C((__int64)a2, 0x4000110u, v9, (__int64)&ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, PCWSTR, void *))(**(_QWORD **)(a1 + 144) + 72LL))(
             *(_QWORD *)(a1 + 144),
             pszPath,
             ppv) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 168LL))(ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_180034C18((__int64 *)&v12[6]);
    SetCursor(v8);
    return LocalFree((HLOCAL)pszPath);
  }
  return result;
}
