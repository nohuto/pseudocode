/*
 * XREFs of ?_PermanentDeleteFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5964
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z @ 0x69AF466B (-_DataObjToRecycleItems@CBitBucket@@AAEJPAUIDataObject@@PAPAGPAI@Z.c)
 */

void __thiscall CBitBucket::_PermanentDeleteFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // eax
  HCURSOR v4; // eax
  int *v5; // esi
  HWND v6; // ecx
  size_t v7; // [esp-4h] [ebp-7Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-78h]
  void **v9; // [esp+4h] [ebp-74h]
  HCURSOR hCursor; // [esp+Ch] [ebp-6Ch]
  PCWSTR pszPath; // [esp+14h] [ebp-64h] BYREF
  _DWORD v13[4]; // [esp+18h] [ebp-60h] BYREF
  int v14; // [esp+28h] [ebp-50h]
  int v15; // [esp+2Ch] [ebp-4Ch]
  int v16; // [esp+30h] [ebp-48h]
  int v17; // [esp+34h] [ebp-44h]
  void *v18; // [esp+40h] [ebp-38h]
  void *ppv[9]; // [esp+44h] [ebp-34h] BYREF
  _BYTE v20[4]; // [esp+68h] [ebp-10h] BYREF
  int v21; // [esp+6Ch] [ebp-Ch] BYREF
  void *v22; // [esp+70h] [ebp-8h] BYREF

  if ( CBitBucket::_DataObjToRecycleItems(
         (CBitBucket *)&pszPath,
         a3,
         (unsigned __int16 **)&pszPath,
         (unsigned int *)&v22) >= 0 )
  {
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
    v4 = SetCursor(CursorW);
    LODWORD(v7) = 76;
    hCursor = v4;
    v21 = 1;
    memset(v13, 0, v7);
    v13[0] = 76;
    v13[2] = 5;
    v18 = v22;
    v14 = STCONFIRM_PERMANENTDELETE_MULTIPLE[0];
    v15 = STCONFIRM_PERMANENTDELETE_MULTIPLE[1];
    v16 = STCONFIRM_PERMANENTDELETE_MULTIPLE[2];
    v17 = STCONFIRM_PERMANENTDELETE_MULTIPLE[3];
    v5 = &STCONFIRM_PERMANENTDELETE_MULTIPLE[4];
    ppv[5] = a2;
    if ( v22 == (void *)1
      && SHCreateItemFromParsingName(pszPath, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      v22 = 0;
      v14 = STCONFIRM_PERMANENTDELETE_STREAM[0];
      v15 = STCONFIRM_PERMANENTDELETE_STREAM[1];
      v16 = STCONFIRM_PERMANENTDELETE_STREAM[2];
      v17 = STCONFIRM_PERMANENTDELETE_STREAM[3];
      v5 = *(int **)ppv[0];
      (*(void (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)ppv[0] + 24))(
        *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
        ppv[0],
        541065216,
        &v22);
      if ( ((unsigned int)v22 & 0x20400000) == 0x20000000 )
      {
        v14 = STCONFIRM_PERMANENTDELETE_STORAGE[0];
        v15 = STCONFIRM_PERMANENTDELETE_STORAGE[1];
        v16 = STCONFIRM_PERMANENTDELETE_STORAGE[2];
        v17 = STCONFIRM_PERMANENTDELETE_STORAGE[3];
        v5 = &STCONFIRM_PERMANENTDELETE_STORAGE[4];
      }
    }
    if ( (int)STORAGE_SHConfirmOperation(v13, &v21, v20) >= 0
      && (!v21 || (unsigned int)(v21 - 2) <= 1)
      && SHCreateFileOperation(67109136, (int)a2, (int)v5, v6, (unsigned int)&v22, v8, v9) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, PCWSTR, void *))(**((_DWORD **)this + 21) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 21) + 36),
             *((_DWORD *)this + 21),
             pszPath,
             v22) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 84))(*(_DWORD *)(*(_DWORD *)v22 + 84), v22);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)ppv);
    SetCursor(hCursor);
    LocalFree((HLOCAL)pszPath);
  }
}
