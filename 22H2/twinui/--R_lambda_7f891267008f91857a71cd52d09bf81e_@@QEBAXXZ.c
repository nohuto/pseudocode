/*
 * XREFs of ??R_lambda_7f891267008f91857a71cd52d09bf81e_@@QEBAXXZ @ 0x18013C668
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180143520 (-Run@-$CTaskWrapper@V_lambda_7f891267008f91857a71cd52d09bf81e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x180143540 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803FB480 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803FB528 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803FB588 (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

int __fastcall _lambda_7f891267008f91857a71cd52d09bf81e_::operator()(__int64 *a1, __int64 a2, struct IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  ULONG v7; // edx
  const WCHAR *v8; // rcx
  const WCHAR *v9; // rdi
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
    return ShowVAN(0, 0, 0LL);
  v6 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
    v6 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
  if ( v6 )
  {
    psi[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(*a1 + 36),
           0,
           *(PCWSTR *)(*a1 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)psi) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi[0]);
      v7 = pExecInfo.fMask & 0xFBFFFEFF;
      pExecInfo.fMask = pExecInfo.fMask & 0xFBFFFEFF | 0x4000100;
      v8 = *(const WCHAR **)(*a1 + 64);
      if ( v8 )
      {
        pExecInfo.fMask = v7 | 0x4004100;
        SHStrDupW(v8, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)&pExecInfo);
      CExecuteItem::~CExecuteItem((CExecuteItem *)&pExecInfo);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  }
  else
  {
    v9 = *(const WCHAR **)(v3 + 56);
    if ( v9 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v9;
      pExecInfo.lpParameters = *(LPCWSTR *)(v3 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      return SHOpenControlPanel(*(const unsigned __int16 **)(v3 + 72), *(const unsigned __int16 **)(v3 + 80), a3);
    }
  }
}
