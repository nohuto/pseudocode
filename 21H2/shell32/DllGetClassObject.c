/*
 * XREFs of DllGetClassObject @ 0x180093B60
 * Callers:
 *     sub_180064B00 @ 0x180064B00 (sub_180064B00.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     sub_18010B720 @ 0x18010B720 (sub_18010B720.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18012052C @ 0x18012052C (sub_18012052C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // esi
  HRESULT v7; // r9d
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(); // rdx
  __int64 *v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 v13; // r10
  _QWORD *v14; // rcx
  __int64 v15; // rax
  HKEY *v16; // r14
  HKEY *v17; // r15
  IID v18; // xmm0
  unsigned __int64 v19; // r13
  const wchar_t *v20; // rbx
  HRESULT v21; // ebx
  HKEY v22; // rdi
  DWORD LastError; // ebx
  LSTATUS v24; // eax
  int v26[4]; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v27[80]; // [rsp+40h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-248h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  if ( *(_OWORD *)riid != __PAIR128__(0x46000000000000C0LL, 1LL)
    && (*(_QWORD *)&riid->Data1 || *(_QWORD *)riid->Data4 != 0x46000000000000C0LL)
    && (*(_QWORD *)&riid->Data1 != 0x42D129CA853D138CLL
     || (*(_QWORD *)riid->Data4 != 0x1AF2867D791B8782LL
      || *(_QWORD *)&rclsid->Data1 != 0x404C8ECD6D48E7F7LL
      || *(_QWORD *)rclsid->Data4 != 0xEE368E9EC481308EuLL)
     && (*(_QWORD *)&riid->Data1 != 0x42D129CA853D138CLL
      || *(_QWORD *)riid->Data4 != 0x1AF2867D791B8782LL
      || *(_QWORD *)&rclsid->Data1 != 0x47D844FFE0DF7408LL
      || *(_QWORD *)rclsid->Data4 != 0xD8CA809972793BBEuLL)) )
  {
    return v6;
  }
  v7 = -2147221231;
  if ( *(_QWORD *)&riid->Data1 == 1LL && *(_QWORD *)riid->Data4 == 0x46000000000000C0LL
    || !*(_QWORD *)&riid->Data1 && *(_QWORD *)riid->Data4 == 0x46000000000000C0LL )
  {
    v8 = 0;
    do
    {
      v9 = 4LL * v8;
      v10 = (&off_1805C71B0)[v9 + 2];
      if ( !v10 )
        break;
      if ( *(__int64 (__fastcall **)())&rclsid->Data1 == *v10 && *(__int64 (__fastcall **)())rclsid->Data4 == v10[1] )
      {
        v7 = 0;
        *ppv = &(&off_1805C71B0)[v9];
      }
      ++v8;
    }
    while ( v7 < 0 );
  }
  if ( v7 >= 0 )
    return v7;
  InitOnceExecuteOnce(&stru_180702D00, (PINIT_ONCE_FN)sub_1800496B0, 0LL, 0LL);
  byte_1807028B0 = 1;
  *ppv = 0LL;
  v11 = (__int64 *)((*(__int64 (__fastcall **)(__int64 *))(qword_1807028A8 + 32))(&qword_1807028A8) + 8);
  v12 = (*(__int64 (__fastcall **)(__int64 *))(qword_1807028A8 + 40))(&qword_1807028A8);
  if ( (unsigned __int64)v11 < v12 )
  {
    while ( 1 )
    {
      v13 = *v11;
      if ( *v11 )
      {
        v14 = *(_QWORD **)(v13 + 8);
        if ( *v14 == *(_QWORD *)&rclsid->Data1 && v14[1] == *(_QWORD *)rclsid->Data4 )
          break;
      }
      if ( (unsigned __int64)++v11 >= v12 )
        goto LABEL_30;
    }
    v26[0] = 5;
    v6 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, LPVOID *))v13)(v26, v13, riid, ppv);
  }
LABEL_30:
  if ( v6 >= 0 )
    return v6;
  v15 = sub_180114470(72LL, &unk_180704D38);
  v16 = (HKEY *)v15;
  if ( v15 )
  {
    *(_DWORD *)(v15 + 24) = 1;
    *(_QWORD *)v15 = off_1805B3648;
    *(_QWORD *)(v15 + 8) = off_1805B3620;
    v17 = (HKEY *)(v15 + 32);
    *(_QWORD *)(v15 + 16) = off_1805B35F8;
    *(_QWORD *)(v15 + 32) = 0LL;
    v18 = *rclsid;
    *(_QWORD *)(v15 + 56) = 0LL;
    *(IID *)(v15 + 40) = v18;
    *(_QWORD *)(v15 + 64) = 0LL;
    api_ms_win_shlwapi_ie_l1_1_0_24(v15 + 40, v27, 39LL);
    v19 = 0xFFFFFFFF80000000uLL;
    v20 = &pszStart;
    if ( (unsigned __int8)sub_18012052C() )
    {
      v19 = -2147483646LL;
      v20 = L"Software\\Classes\\";
    }
    v21 = sub_180093F10(SubKey, 255LL, L"%sCLSID\\%s\\Instance", v20, v27);
    if ( v21 >= 0 )
    {
      v22 = *v17;
      if ( *v17 )
      {
        LastError = GetLastError();
        RegCloseKey(v22);
        SetLastError(LastError);
      }
      *v17 = 0LL;
      v24 = RegOpenKeyExW((HKEY)v19, SubKey, 0, 0x20019u, v16 + 4);
      v21 = v24;
      if ( v24 > 0 )
        v21 = (unsigned __int16)v24 | 0x80070000;
    }
    if ( v21 >= 0 )
      v21 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v16)(v16, riid, ppv);
    (*((void (__fastcall **)(HKEY *))*v16 + 2))(v16);
    if ( v21 >= 0 )
      return v21;
  }
  return v6;
}
