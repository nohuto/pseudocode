/*
 * XREFs of ?_Search@CACBackgroundJob@@IAEXPBGPBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x69C55CAC
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QAEKPAVCACBackgroundJobInitData@@@Z @ 0x69C55261 (-GenerateCompletionList@CACBackgroundJob@@QAEKPAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KGHPBG@Z @ 0x69C5534E (-GetSpecialPrefixLen@CACBackgroundJob@@KGHPBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KGHPBG@Z @ 0x69C553D6 (-MatchesSpecialPrefix@CACBackgroundJob@@KGHPBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z @ 0x69C556AD (-_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IAEXPBG@Z @ 0x69C55801 (-_DoExpand@CACBackgroundJob@@IAEXPBG@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z @ 0x69C55A4F (-_MungeACList@CACBackgroundJob@@IAEXPAU_DPA@@@Z.c)
 *     ?_Next@CACBackgroundJob@@IAEJPAGKPAK@Z @ 0x69C55C0F (-_Next@CACBackgroundJob@@IAEJPAGKPAK@Z.c)
 */

void __userpurge CACBackgroundJob::_Search(
        CACBackgroundJob *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        __int16 a5,
        unsigned int a6)
{
  int v7; // esi
  _DWORD **v8; // ecx
  struct _DPA *v9; // ebx
  int v10; // eax
  unsigned __int16 *v11; // edi
  CACBackgroundJob *v12; // ecx
  const WCHAR *v13; // esi
  CACBackgroundJob *v14; // ecx
  CACBackgroundJob *v15; // ecx
  HANDLE *v16; // esi
  CACBackgroundJob *v17; // ecx
  PWSTR i; // eax
  CACBackgroundJob *v19; // ecx
  unsigned int v20; // ecx
  HWND *v21; // edi
  UINT v22; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v24; // eax
  struct _DPA *v25; // esi
  UINT v26; // eax
  void *v27; // ecx
  __int128 v28; // [esp-Ch] [ebp-258h]
  _BYTE v29[12]; // [esp+8h] [ebp-244h] BYREF
  int v30; // [esp+14h] [ebp-238h]
  int v31; // [esp+18h] [ebp-234h]
  int v32; // [esp+1Ch] [ebp-230h]
  int v33; // [esp+20h] [ebp-22Ch]
  int nChar; // [esp+24h] [ebp-228h]
  int v35; // [esp+28h] [ebp-224h]
  LPCWSTR lpString; // [esp+2Ch] [ebp-220h]
  CACBackgroundJob *v37; // [esp+30h] [ebp-21Ch]
  unsigned int v38; // [esp+34h] [ebp-218h] BYREF
  DWORD pcchPath; // [esp+38h] [ebp-214h] BYREF
  unsigned int v40; // [esp+3Ch] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+40h] [ebp-20Ch] BYREF
  unsigned int v42; // [esp+25Ch] [ebp+10h]

  lpString = a3;
  v37 = this;
  if ( a3 )
  {
    DWORD2(v28) = a2;
    if ( *a3 != 1 || (v32 = 1, a3[1]) )
      v32 = 0;
    if ( (a5 & 8) == 0 || (v35 = 1, !CACBackgroundJob::MatchesSpecialPrefix(a3)) )
      v35 = 0;
    if ( (a5 & 2) == 0 || (v31 = 1, (a5 & 1) != 0) )
      v31 = 0;
    v7 = *((_DWORD *)this + 1);
    v30 = a5 & 0x80;
    v42 = a5 & 0x100;
    if ( v7 )
    {
      if ( a4 )
      {
        v8 = (_DWORD **)*((_DWORD *)this + 3);
        if ( v8 )
        {
          IUnknown_SetIDList(v8, a4);
          v7 = *((_DWORD *)this + 1);
        }
      }
      if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 20))(*(_DWORD *)(*(_DWORD *)v7 + 20), v7) < 0 )
      {
        v25 = DPA_Create(1);
        if ( v25 )
        {
          v26 = RegisterWindowMessageA("AC_SearchComplete");
          if ( !v26
            || (DWORD1(v28) = v25, LODWORD(v28) = 0, !PostMessageW(*(HWND *)this, v26, v28, *((LPARAM *)&v28 + 1))) )
          {
            DPA_DestroyCallback(v25, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0);
          }
        }
      }
      else
      {
        v9 = DPA_Create(50);
        if ( v9 )
        {
          v38 = 0;
          CACBackgroundJob::_DoExpand(this, lpString);
          v10 = lstrlenW(lpString);
          DWORD1(v28) = 4168;
          nChar = v10;
          v11 = (unsigned __int16 *)LocalAlloc(0x40u, *(SIZE_T *)((char *)&v28 + 4));
          if ( v11 )
          {
            v33 = 0;
LABEL_40:
            v16 = (HANDLE *)v37;
LABEL_57:
            while ( WaitForSingleObject(v16[4], 0) == 258 && (v38 & 1) == 0 && !v33 )
            {
              v33 = CACBackgroundJob::_Next((CACBackgroundJob *)v16, v11, v20, &v40);
              if ( !v33 )
              {
                if ( !v32
                  && !v42
                  && (StrCmpNIW(v11, lpString, nChar) || v35 && CACBackgroundJob::GetSpecialPrefixLen(v11)) )
                {
                  if ( !v31 )
                  {
                    v13 = v11;
                    if ( !StrCmpNW(v11, L"http://", 7) )
                      v13 = v11 + 7;
                    if ( !StrCmpNW(v11, L"https://", 8) || !StrCmpNW(v11, L"file:///", 8) )
                      v13 += 8;
                    if ( v13 != v11
                      && !StrCmpNIW(v13, lpString, nChar)
                      && (!v35 || !CACBackgroundJob::GetSpecialPrefixLen(v13)) )
                    {
                      if ( StrCmpNICW(v11, L"file:///", 8) )
                      {
                        CACBackgroundJob::_AddToList(v14, v11, v13 - v11, (unsigned __int16 *)v40, v9, &v38);
                        goto LABEL_40;
                      }
                      pcchPath = 260;
                      if ( PathCreateFromUrlW(v11, pszPath, &pcchPath, 0) >= 0 )
                      {
                        CACBackgroundJob::_AddToList(v15, pszPath, 0, (unsigned __int16 *)v40, v9, &v38);
                        goto LABEL_40;
                      }
                    }
                    if ( !StrCmpNW(v13, L"www.", 4) && !StrCmpNIW(v13 + 4, lpString, nChar) )
                      CACBackgroundJob::_AddToList(
                        v17,
                        v11,
                        ((char *)v13 - (char *)v11 + 8) >> 1,
                        (unsigned __int16 *)v40,
                        v9,
                        &v38);
                    v16 = (HANDLE *)v37;
                  }
                  if ( v30 )
                  {
                    if ( *lpString == 34 )
                    {
                      CACBackgroundJob::_AddToList((CACBackgroundJob *)0x22, v11, 1, (unsigned __int16 *)v40, v9, &v38);
                    }
                    else
                    {
                      for ( i = StrStrIW(v11, lpString); i; i = StrStrIW(i + 1, lpString) )
                      {
                        v19 = (CACBackgroundJob *)*(i - 1);
                        if ( v19 == (CACBackgroundJob *)32 || (_WORD)v19 == 34 )
                        {
                          CACBackgroundJob::_AddToList(v19, v11, 0, (unsigned __int16 *)(v40 + 1), v9, &v38);
                          goto LABEL_57;
                        }
                      }
                    }
                  }
                }
                else
                {
                  CACBackgroundJob::_AddToList(v12, v11, 0, (unsigned __int16 *)v40, v9, &v38);
                }
              }
            }
            LocalFree(v11);
          }
          v21 = (HWND *)v37;
          if ( WaitForSingleObject(*((HANDLE *)v37 + 4), 0) == 258 )
          {
            CACBackgroundJob::_MungeACList((int)v37, v9);
            v22 = RegisterWindowMessageA("AC_SearchComplete");
            if ( !v22 )
              goto LABEL_64;
            DWORD1(v28) = 8;
            ProcessHeap = GetProcessHeap();
            v24 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v28 + 4));
            if ( !v24 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v29);
              _CxxThrowException(v27, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            *v24 = v38;
            v24[1] = a6;
            if ( !PostMessageW(*v21, v22, __PAIR64__((unsigned int)v9, (unsigned int)v24), *((LPARAM *)&v28 + 1)) )
LABEL_64:
              DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0);
          }
          else
          {
            DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0);
            ResetEvent(*((HANDLE *)v37 + 4));
          }
        }
      }
    }
  }
}
