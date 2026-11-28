/*
 * XREFs of ??R_lambda_bb29488da752736440beac90643ddfc0_@@QBEXXZ @ 0x101A9C72
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_bb29488da752736440beac90643ddfc0_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x101AEBC0 (-Run@-$CTaskWrapper@V_lambda_bb29488da752736440beac90643ddfc0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z @ 0x101AEBD4 (-SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x103D002B (--0CExecuteItem@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QAE@XZ @ 0x103D0056 (--1CExecuteItem@@QAE@XZ.c)
 *     ?Execute@CExecuteItem@@QAEJXZ @ 0x103D00D9 (-Execute@CExecuteItem@@QAEJXZ.c)
 */

int __thiscall _lambda_bb29488da752736440beac90643ddfc0_::operator()(const KNOWNFOLDERID **this)
{
  const KNOWNFOLDERID *v2; // esi
  const unsigned __int16 *v4; // ecx
  unsigned int v5; // ecx
  const WCHAR *v6; // eax
  const WCHAR *Data1; // edi
  size_t v8; // [esp-4h] [ebp-ECh]
  const struct _GUID *v9; // [esp+0h] [ebp-E8h]
  const struct _GUID *v10; // [esp+4h] [ebp-E4h]
  struct IUnknown *v11; // [esp+4h] [ebp-E4h]
  void *ppv; // [esp+8h] [ebp-E0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-DCh] BYREF
  _BYTE v14[4]; // [esp+48h] [ebp-A0h] BYREF
  unsigned int v15; // [esp+4Ch] [ebp-9Ch]
  LPWSTR v16; // [esp+74h] [ebp-74h]
  LPWSTR ppwsz; // [esp+D8h] [ebp-10h] BYREF

  v2 = *this;
  if ( *(_DWORD *)(*this)[4].Data4 == 4 )
    return ShowVAN(0, 0, 0);
  if ( IsEqualGUID(v9, v10) )
  {
    Data1 = (const WCHAR *)v2[3].Data1;
    if ( Data1 )
    {
      LODWORD(v8) = 56;
      pExecInfo.cbSize = 60;
      memset(&pExecInfo.fMask, 0, v8);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = Data1;
      pExecInfo.lpParameters = *(LPCWSTR *)&v2[3].Data2;
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      return SHOpenControlPanel(v4, (const unsigned __int16 *)HIDWORD(v8), v11);
    }
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( SHCreateItemInKnownFolder(
           *this + 2,
           0,
           (PCWSTR)(*this)[3].Data1,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)v14, (IShellItem *)ppv);
      v5 = v15 & 0xFBFFFEFF;
      v15 = v15 & 0xFBFFFEFF | 0x4000100;
      v6 = *(const WCHAR **)&(*this)[3].Data2;
      if ( v6 )
      {
        v15 = v5 | 0x4004100;
        SHStrDupW(v6, &ppwsz);
        v16 = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)v14);
      CExecuteItem::~CExecuteItem((CExecuteItem *)v14);
    }
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
}
