/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AAEJPAU_WIN32_FIND_DATAW@@@Z @ 0x69B8895B
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5 (-_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ.c)
 * Callees:
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     _SHGetCompressedFileSizeW@8 @ 0x69A74CAF (_SHGetCompressedFileSizeW@8.c)
 *     ?GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z @ 0x69AACC97 (-GetFileAllStreamAllocationSize@@YG_NPBGKPAT_ULARGE_INTEGER@@@Z.c)
 *     _PathGetClusterSize@4 @ 0x69AAD434 (_PathGetClusterSize@4.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z @ 0x69B88754 (-_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_PathAppendNoStomp@@YGHPAGPBGAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69B888A9 (-_PathAppendNoStomp@@YGHPAGPBGAAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5 (-_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ.c)
 */

int __thiscall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  int v2; // edi
  int v4; // eax
  DWORD nFileSizeLow; // eax
  DWORD nFileSizeHigh; // ecx
  bool v7; // cf
  DWORD v8; // edi
  char *v9; // ecx
  unsigned int v10; // eax
  unsigned int v12; // [esp-8h] [ebp-2Ch]
  unsigned int v13; // [esp+0h] [ebp-24h]
  union _ULARGE_INTEGER *v14; // [esp+4h] [ebp-20h]
  unsigned __int16 v15[2]; // [esp+Ch] [ebp-18h] BYREF
  DWORD v16; // [esp+10h] [ebp-14h] BYREF
  DWORD v17; // [esp+14h] [ebp-10h]
  DWORD v18; // [esp+18h] [ebp-Ch]
  DWORD v19; // [esp+1Ch] [ebp-8h]
  char v20; // [esp+23h] [ebp-1h]

  v2 = 0;
  if ( (a2->dwFileAttributes & 0x10) == 0 )
  {
    ++*((_DWORD *)this + 5);
    nFileSizeLow = a2->nFileSizeLow;
    nFileSizeHigh = a2->nFileSizeHigh;
    v7 = __CFADD__(nFileSizeLow, *((_DWORD *)this + 8));
    *((_DWORD *)this + 8) += nFileSizeLow;
    v18 = nFileSizeLow;
    *((_DWORD *)this + 9) += nFileSizeHigh + v7;
    v8 = 0;
    v17 = nFileSizeHigh;
    v19 = 0;
    v9 = (char *)*((_DWORD *)this + 12);
    v20 = 1;
    if ( !_PathAppendNoStomp(v9, (int)a2->cFileName, (void **)this + 12) )
      goto LABEL_19;
    if ( GetFileAllStreamAllocationSize(*((_DWORD *)this + 7), *((const WCHAR **)this + 12), v15, v13, v14) )
    {
      v8 = *(_DWORD *)v15;
    }
    else
    {
      if ( (a2->dwFileAttributes & 0xA00) == 0 )
        goto LABEL_18;
      v8 = SHGetCompressedFileSizeW(*((unsigned __int16 **)this + 12), &v16);
    }
    v20 = 0;
    v19 = v16;
LABEL_18:
    PathRemoveFileSpecW(*((LPWSTR *)this + 12));
    if ( !v20 )
    {
      v10 = v19;
      goto LABEL_21;
    }
LABEL_19:
    v12 = *((_DWORD *)this + 7);
    v19 = (__PAIR64__(v17, v18) + v12 - 1) >> 32;
    v10 = (__PAIR64__(v17, v18) + v12 - 1 - (__PAIR64__(v17, v18) + v12 - 1) % v12) >> 32;
    v8 = v18 + v12 - 1 - (__PAIR64__(v17, v18) + v12 - 1) % v12;
LABEL_21:
    v7 = __CFADD__(v8, *((_DWORD *)this + 10));
    *((_DWORD *)this + 10) += v8;
    *((_DWORD *)this + 11) += v10 + v7;
    return CShellTreeWalker::_CallCallBacks(this, 1u, a2, __PAIR64__(v10, v8));
  }
  ++*((_DWORD *)this + 4);
  if ( ((a2->dwFileAttributes & 0x400) == 0
     || (*((_BYTE *)this + 8) & 0x20) != 0
     || RtlIsNonEmptyDirectoryReparsePointAllowed(a2->dwReserved0))
    && _PathAppendNoStomp(*((char **)this + 12), (int)a2->cFileName, (void **)this + 12) )
  {
    ++*((_DWORD *)this + 6);
    v4 = CShellTreeWalker::_CallCallBacks(this, 2u, a2, 0LL);
    v2 = v4;
    if ( v4 )
    {
      v2 = v4 != 1 ? v4 : 0;
    }
    else if ( *((_DWORD *)this + 4) <= *((_DWORD *)this + 3) )
    {
      v2 = CShellTreeWalker::_WalkCurrentFolder(this);
    }
    CShellTreeWalker::_CallCallBacks(this, 3u, 0, 0LL);
    PathRemoveFileSpecW(*((LPWSTR *)this + 12));
    *((_DWORD *)this + 7) = PathGetClusterSize(*((unsigned __int16 **)this + 12));
  }
  --*((_DWORD *)this + 4);
  return v2;
}
