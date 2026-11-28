/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QAEXXZ @ 0x69B751DF
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SGKPAX@Z @ 0x69B81A40 (-s_SizeThreadProc@CFolderContentsInfo@@SGKPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97 (-GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 *     _HIDA_FillFindData@20 @ 0x69B81E4B (_HIDA_FillFindData@20.c)
 *     ?FolderSize@CFolderContentsInfo@@QAEJPBG@Z @ 0x69C499AC (-FolderSize@CFolderContentsInfo@@QAEJPBG@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  void (__stdcall *v2)(LPVOID); // ebx
  _DWORD *v3; // eax
  _WIN32_FIND_DATAW *v4; // esi
  DWORD ClusterSize; // ebx
  DWORD v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // esi
  unsigned __int64 v9; // rax
  bool v10; // cf
  int v11; // eax
  int v12; // eax
  LPCWSTR v13; // eax
  UINT_PTR v14; // [esp-4h] [ebp-38h]
  union _ULARGE_INTEGER *v15; // [esp+4h] [ebp-30h] OVERLAPPED
  unsigned __int16 v16[2]; // [esp+10h] [ebp-24h] BYREF
  DWORD v17; // [esp+14h] [ebp-20h] BYREF
  void (__stdcall *v18)(LPVOID); // [esp+18h] [ebp-1Ch] BYREF
  DWORD v19; // [esp+1Ch] [ebp-18h] BYREF
  LPCWSTR lpFileName[4]; // [esp+20h] [ebp-14h] BYREF
  int v21; // [esp+30h] [ebp-4h]

  v2 = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  if ( *((_DWORD *)this + 1) && *(_DWORD *)this )
    SetTimer(*(HWND *)this, 0xFA00000001uLL, 0, (TIMERPROC)HIDWORD(v14));
  lpFileName[0] = 0;
  v21 = 0;
  v18 = 0;
  v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(lpFileName);
  v4 = (_WIN32_FIND_DATAW *)((char *)this + 36);
  while ( HIDA_FillFindData((int)v3, v4, 0) && *((_DWORD *)this + 1) )
  {
    if ( (v4->dwFileAttributes & 0x10) != 0 )
    {
      CFolderContentsInfo::FolderSize(this, lpFileName[0]);
      if ( *((_DWORD *)this + 160) )
        ++*((_DWORD *)this + 7);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)lpFileName[0]);
      v19 = ClusterSize;
      if ( GetFileAllStreamAllocationSize(ClusterSize, lpFileName[0], v16, HIDWORD(v14), v15) )
      {
        v6 = *(_DWORD *)v16;
      }
      else if ( *((_DWORD *)this + 161) && (v4->dwFileAttributes & 0xA00) != 0 )
      {
        v6 = SHGetCompressedFileSizeW((unsigned __int16 *)lpFileName[0], &v17);
        *(_DWORD *)v16 = v6;
      }
      else
      {
        v8 = (__PAIR64__(*((_DWORD *)this + 16), *((_DWORD *)this + 17)) + ClusterSize - 1) >> 32;
        v7 = *((_DWORD *)this + 17) + ClusterSize - 1;
        v9 = __PAIR64__(v8, v7) % v19;
        v10 = v7 < (unsigned int)v9;
        v6 = v7 - v9;
        *(_DWORD *)v16 = v6;
        v17 = v8 - (v10 + HIDWORD(v9));
        v4 = (_WIN32_FIND_DATAW *)((char *)this + 36);
      }
      v11 = *((_DWORD *)this + 17);
      v10 = __CFADD__(v11, *((_DWORD *)this + 2));
      *((_DWORD *)this + 2) += v11;
      *((_DWORD *)this + 3) += *((_DWORD *)this + 16) + v10;
      v10 = __CFADD__(v6, *((_DWORD *)this + 4));
      *((_DWORD *)this + 4) += v6;
      *((_DWORD *)this + 5) += v17 + v10;
      ++*((_DWORD *)this + 6);
      v2 = v18;
    }
    v2 = (void (__stdcall *)(LPVOID))((char *)v2 + 1);
    v12 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 163) = *((_DWORD *)this + 5);
    *((_DWORD *)this + 162) = v12;
    v18 = v2;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(lpFileName);
  }
  if ( *((_DWORD *)this + 1) && *(_DWORD *)this )
  {
    LODWORD(v14) = 1;
    KillTimer(*(HWND *)this, v14);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, *(LPARAM *)(&v15 - 1));
  }
  v21 = -1;
  v13 = lpFileName[0];
  *((_DWORD *)this + 159) = 0;
  if ( v13 )
  {
    v19 = (DWORD)v13;
    v18 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  }
}
