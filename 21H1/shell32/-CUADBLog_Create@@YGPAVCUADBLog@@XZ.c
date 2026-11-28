/*
 * XREFs of ?CUADBLog_Create@@YGPAVCUADBLog@@XZ @ 0x69918F30
 * Callers:
 *     ?GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z @ 0x69918603 (-GetUALogger@@YGJIPBU_GUID@@PAPAVCUADBLog@@@Z.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z @ 0x69919014 (-SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z.c)
 *     ??0CUADBLog@@IAE@XZ @ 0x69919074 (--0CUADBLog@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CUADBLog@@QAEKXZ @ 0x69C975C5 (-Release@CUADBLog@@QAEKXZ.c)
 */

struct CUADBLog *__stdcall CUADBLog_Create()
{
  HKEY v0; // edi
  HANDLE ProcessHeap; // eax
  void *v2; // eax
  CUADBLog *v3; // eax
  CUADBLog *v4; // esi
  _WORD *v5; // ecx
  int v6; // edx
  __int16 v7; // ax
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-30h]
  _BYTE v11[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v13; // [esp+28h] [ebp-4h]

  v0 = (HKEY)SHGetShellKeyEx(1, 0, 1, 131103);
  if ( !v0 )
    return 0;
  LODWORD(v10) = 2784;
  ProcessHeap = GetProcessHeap();
  v2 = HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v2 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v2;
  v3 = CUADBLog::CUADBLog((CUADBLog *)v2);
  v13 = -1;
  v4 = v3;
  if ( v3 )
  {
    if ( CUADBLog::SetRoot(v3, v0, 1u) < 0 )
      goto LABEL_13;
    v5 = (_WORD *)((char *)v4 + 64);
    v6 = 260;
    do
    {
      if ( v6 == -2147483386 )
        break;
      v7 = *(_WORD *)((char *)v5 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)v4 + 64));
      if ( !v7 )
        break;
      *v5++ = v7;
      --v6;
    }
    while ( v6 );
    if ( !v6 )
      --v5;
    *v5 = 0;
    if ( v6 )
    {
      *((_DWORD *)v4 + 148) = 1;
    }
    else
    {
LABEL_13:
      CUADBLog::Release(v4);
      v4 = 0;
    }
  }
  RegCloseKey(v0);
  return v4;
}
