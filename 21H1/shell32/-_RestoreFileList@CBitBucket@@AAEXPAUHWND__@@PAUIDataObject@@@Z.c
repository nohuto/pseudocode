/*
 * XREFs of ?_RestoreFileList@CBitBucket@@AAEXPAUHWND__@@PAUIDataObject@@@Z @ 0x69AF5B34
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 */

void __thiscall CBitBucket::_RestoreFileList(CBitBucket *this, HWND a2, struct IDataObject *a3)
{
  HCURSOR CursorW; // eax
  HCURSOR v5; // eax
  HCURSOR v6; // edi
  HWND v7; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int, void *); // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  void **v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  void *v12[4]; // [esp+14h] [ebp-14h] BYREF
  int v13; // [esp+24h] [ebp-4h]

  v11 = 0;
  v13 = 0;
  if ( STORAGE_SHCreateShellItemArrayFromDataObject(a3, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v11) >= 0 )
  {
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
    v5 = SetCursor(CursorW);
    v12[0] = 0;
    v6 = v5;
    LOBYTE(v13) = 1;
    if ( SHCreateFileOperation(67109696, (int)a2, (int)a2, v7, (unsigned int)v12, v9, v10) >= 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void *))(**((_DWORD **)this + 21) + 48);
      if ( v8(v8, *((_DWORD *)this + 21), v11, v12[0]) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12[0] + 84))(*(_DWORD *)(*(_DWORD *)v12[0] + 84), v12[0]);
    }
    SetCursor(v6);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v11);
}
