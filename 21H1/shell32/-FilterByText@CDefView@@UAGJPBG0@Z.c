/*
 * XREFs of ?FilterByText@CDefView@@UAGJPBG0@Z @ 0x698B21A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHLocalStrDupW@8 @ 0x698B23B9 (_SHLocalStrDupW@8.c)
 *     ?_OnDelayedFilterContents@CDefView@@AAEXH@Z @ 0x698EEF64 (-_OnDelayedFilterContents@CDefView@@AAEXH@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDefView::FilterByText(LPVOID *this, PCWSTR pszSrch, const unsigned __int16 *a3)
{
  int v3; // esi
  WCHAR *v4; // ebx
  WCHAR *v5; // ecx
  __int16 v6; // ax
  void *v7; // edx
  char *v8; // ecx
  __int16 v9; // ax
  unsigned int v10; // ebx
  int (__thiscall *v11)(_DWORD, LPVOID, _DWORD, const GUID *, GUID *, void **); // ecx
  UINT_PTR v13; // [esp-Ch] [ebp-40h]
  struct IViewSettings *v14; // [esp+0h] [ebp-34h]
  void (__cdecl *v15)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-34h]
  WCHAR *psz; // [esp+14h] [ebp-20h]
  unsigned int v17; // [esp+18h] [ebp-1Ch] BYREF
  void *v18; // [esp+1Ch] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  ppvOut[0] = (void *)a3;
  v3 = SHLocalStrDupW(pszSrch);
  if ( v3 >= 0 )
  {
    v4 = psz;
    StrTrimW(psz, Str);
    CoTaskMemFree(this[160]);
    v18 = 0;
    v5 = psz;
    do
      v6 = *v5++;
    while ( v6 != (_WORD)v18 );
    v3 = _AllocStringWorker<CTCoAllocPolicy>(psz, v5 - (psz + 1), v5 - (psz + 1), this + 160);
    if ( v3 >= 0 )
    {
      CoTaskMemFree(this[161]);
      v7 = ppvOut[0];
      v8 = (char *)ppvOut[0];
      ppvOut[0] = (char *)ppvOut[0] + 2;
      do
      {
        v9 = *(_WORD *)v8;
        v8 += 2;
      }
      while ( v9 != (_WORD)v18 );
      v3 = _AllocStringWorker<CTCoAllocPolicy>(
             v7,
             (v8 - (char *)ppvOut[0]) >> 1,
             (v8 - (char *)ppvOut[0]) >> 1,
             this + 161);
      if ( v3 >= 0 )
      {
        if ( this[122] )
        {
          CDefView::_OnDelayedFilterContents((CDefView *)(this - 5), 1);
        }
        else
        {
          v10 = (IViewSettings_GetFolderFlags(v14) & 0x40000000) != 0 ? 500 : 250;
          v18 = 0;
          v20 = 0;
          v11 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)this[98] + 12);
          if ( v11(v11, this[98], 0, &BHID_SFObject, &_GUID_9838aab6_32fd_455a_823d_83cfe06e4d48, &v18) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v18 + 24))(
                 *(_DWORD *)(*(_DWORD *)v18 + 24),
                 v18,
                 &v17) >= 0 )
          {
            v10 = v17;
          }
          ppvOut[0] = 0;
          LOBYTE(v20) = 1;
          if ( IUnknown_QueryService(
                 (IUnknown *)this[15],
                 &IID_IBrowserSettings,
                 &_GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 ppvOut) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut[0] + 20))(
                 *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
                 ppvOut[0],
                 &v17) >= 0 )
          {
            v10 = v17;
          }
          HIDWORD(v13) = v10;
          LODWORD(v13) = 5;
          SetTimer((HWND)this[84], v13, 0, v15);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
          v20 = 2;
          if ( v18 )
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
          v20 = -1;
          v4 = psz;
        }
      }
      if ( v4 && *v4 )
      {
        if ( !this[167] )
        {
          this[167] = (LPVOID)1;
          WinSqmIncrementDWORD(0, 547, 1);
        }
      }
      else
      {
        this[167] = 0;
      }
    }
    LocalFree(v4);
  }
  return v3;
}
