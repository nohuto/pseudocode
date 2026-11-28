/*
 * XREFs of ?CreateACString@@YGPAVCACString@@PBGHK@Z @ 0x69C551CB
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z @ 0x69BA20E3 (-_OnSearchComplete@CAutoComplete@@IAEXPAUSearchResults@@PAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z @ 0x69C556AD (-_AddToList@CACBackgroundJob@@IAEHPBGHKPAU_DPA@@PAK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CACString@@QAEKXZ @ 0x69C554BD (-Release@CACString@@QAEKXZ.c)
 */

struct CACString *__userpurge CreateACString@<eax>(
        int a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5)
{
  HANDLE ProcessHeap; // eax
  char **v7; // eax
  CACString *v8; // esi
  char **v9; // ebx
  int v10; // ecx
  int v11; // eax
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-28h]
  unsigned int v15; // [esp+0h] [ebp-24h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-20h]
  char v17[12]; // [esp+Ch] [ebp-18h] BYREF
  int v18; // [esp+18h] [ebp-Ch]
  int v19; // [esp+1Ch] [ebp-8h]
  int v20; // [esp+20h] [ebp-4h]

  LODWORD(v14) = 20;
  v18 = a1;
  ProcessHeap = GetProcessHeap();
  v7 = (char **)HeapAlloc(ProcessHeap, 8u, v14);
  v8 = (CACString *)v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = v7 + 4;
  v7[4] = 0;
  v19 = lstrlenW(a2);
  v20 = v19 + 1;
  if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 64, v19 + 1, (_DWORD *)v8 + 4) < 0 )
  {
    CACString::Release(v8);
    return 0;
  }
  else
  {
    StringCchCopyW(v20, *v9, a2, v15, v16);
    *((_DWORD *)v8 + 3) = a3;
    *((_DWORD *)v8 + 1) = v19;
    v11 = v18;
    *(_DWORD *)v8 = 1;
    *((_DWORD *)v8 + 2) = v11;
  }
  return v8;
}
