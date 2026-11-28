/*
 * XREFs of ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180397E28
 * Callers:
 *     ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803A7A70 (-s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHGetCompressedFileSizeW @ 0x18024EE4C (SHGetCompressedFileSizeW.c)
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x18029776C (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 *     PathGetClusterSize @ 0x18029816C (PathGetClusterSize.c)
 *     HIDA_FillFindData @ 0x1803A7F48 (HIDA_FillFindData.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x1804ADA58 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderContentsInfo::SizeThreadProc(CFolderContentsInfo *this)
{
  HWND v2; // rcx
  unsigned int i; // edi
  bool v4; // zf
  int v5; // eax
  unsigned int ClusterSize; // eax
  unsigned __int64 v7; // rsi
  union _ULARGE_INTEGER v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    v2 = *(HWND *)this;
    if ( v2 )
      SetTimer(v2, 1uLL, 0xFAu, 0LL);
  }
  pv = 0LL;
  for ( i = 0; ; ++i )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v4 = (unsigned int)HIDA_FillFindData(*((_QWORD *)this + 80), i, &pv, (char *)this + 48, 0) == 0;
    v5 = *((_DWORD *)this + 2);
    if ( v4 )
      break;
    if ( !v5 )
      goto LABEL_20;
    if ( (*((_BYTE *)this + 48) & 0x10) != 0 )
    {
      CFolderContentsInfo::FolderSize(this, (const unsigned __int16 *)pv);
      if ( *((_DWORD *)this + 164) )
        ++*((_DWORD *)this + 9);
    }
    else
    {
      ClusterSize = PathGetClusterSize((unsigned __int16 *)pv);
      v7 = ClusterSize;
      if ( !GetFileAllStreamAllocationSize((const unsigned __int16 *)pv, ClusterSize, &v8) )
      {
        if ( *((_DWORD *)this + 165) && (*((_DWORD *)this + 12) & 0xA00) != 0 )
        {
          v8.LowPart = SHGetCompressedFileSizeW((unsigned __int16 *)pv, &v8.HighPart);
        }
        else
        {
          v8.LowPart = *((_DWORD *)this + 20);
          v8.HighPart = *((_DWORD *)this + 19);
          v8.QuadPart = v7 + v8.QuadPart - 1 - (v7 + v8.QuadPart - 1) % v7;
        }
      }
      LODWORD(v9) = *((_DWORD *)this + 20);
      HIDWORD(v9) = *((_DWORD *)this + 19);
      *((_QWORD *)this + 2) += v9;
      *((_QWORD *)this + 3) += v8.QuadPart;
      ++*((_DWORD *)this + 8);
    }
    *((_QWORD *)this + 83) = *((_QWORD *)this + 3);
  }
  if ( v5 && *(_QWORD *)this )
  {
    KillTimer(*(HWND *)this, 1uLL);
    PostMessageW(*(HWND *)this, 0x113u, 1uLL, 0LL);
  }
LABEL_20:
  *((_DWORD *)this + 163) = 0;
  if ( pv )
    CoTaskMemFree(pv);
}
