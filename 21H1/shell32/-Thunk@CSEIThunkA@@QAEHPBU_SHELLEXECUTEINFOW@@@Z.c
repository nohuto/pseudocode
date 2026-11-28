/*
 * XREFs of ?Thunk@CSEIThunkA@@QAEHPBU_SHELLEXECUTEINFOW@@@Z @ 0x69A38B39
 * Callers:
 *     ?InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z @ 0x69A37F05 (-InvokeShellExecuteHook@@YGJABU_GUID@@W4EXTCOCREATEFLAGS@@PAU_SHELLEXECUTEINFOW@@PAJ@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_ThunkClass@@YG_NK@Z @ 0x69A39777 (-_ThunkClass@@YG_NK@Z.c)
 */

int __thiscall CSEIThunkA::Thunk(struct _SHELLEXECUTEINFOW *this, const struct _SHELLEXECUTEINFOW *a2)
{
  int v3; // ecx
  int v4; // esi
  const WCHAR *lpFile; // eax
  int v6; // esi
  int v7; // ecx
  CHAR **v8; // esi
  ULONG *p_fMask; // ebx
  CHAR *v10; // ebx
  struct _SHELLEXECUTEINFOW *v11; // edi
  unsigned __int64 v13; // [esp-Ch] [ebp-3Ch]
  unsigned __int64 v14; // [esp-Ch] [ebp-3Ch]
  unsigned int v15; // [esp+0h] [ebp-30h]
  unsigned int v16; // [esp+0h] [ebp-30h]
  unsigned int v17; // [esp+0h] [ebp-30h]
  unsigned int v18; // [esp+0h] [ebp-30h]
  unsigned int v19; // [esp+0h] [ebp-30h]
  unsigned int v20; // [esp+0h] [ebp-30h]
  unsigned int v21; // [esp+0h] [ebp-30h]
  unsigned int *v22; // [esp+4h] [ebp-2Ch]
  unsigned int *v23; // [esp+4h] [ebp-2Ch]
  unsigned int *v24; // [esp+4h] [ebp-2Ch]
  void **v25; // [esp+4h] [ebp-2Ch]
  void **v26; // [esp+4h] [ebp-2Ch]
  void *v27; // [esp+Ch] [ebp-24h] BYREF
  int cchWideChar; // [esp+10h] [ebp-20h]
  struct _SHELLEXECUTEINFOW *v29; // [esp+14h] [ebp-1Ch]
  int v30; // [esp+18h] [ebp-18h]
  int cbMultiByte; // [esp+1Ch] [ebp-14h]
  int v32; // [esp+20h] [ebp-10h]
  int v33; // [esp+24h] [ebp-Ch]
  int v34; // [esp+28h] [ebp-8h]
  unsigned __int64 var4; // [esp+2Ch] [ebp-4h] BYREF

  v3 = -1;
  v4 = 0;
  v29 = this;
  cchWideChar = -1;
  v34 = 0;
  lpFile = a2->lpFile;
  cbMultiByte = 0;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  if ( lpFile )
  {
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v6 = lstrlenW(lpFile) + 1;
      v7 = lstrlenW(&a2->lpFile[v6]) + 1;
      lpFile = a2->lpFile;
      v3 = v6 + v7;
      v4 = v34;
      cchWideChar = v3;
    }
    cbMultiByte = WideCharToMultiByte(0, 0, lpFile, v3, 0, 0, 0, 0) + 1;
  }
  if ( a2->lpVerb )
  {
    v4 = WideCharToMultiByte(0, 0, a2->lpVerb, -1, 0, 0, 0, 0) + 1;
    v34 = v4;
  }
  if ( a2->lpParameters )
    v33 = WideCharToMultiByte(0, 0, a2->lpParameters, -1, 0, 0, 0, 0) + 1;
  if ( a2->lpDirectory )
    v32 = WideCharToMultiByte(0, 0, a2->lpDirectory, -1, 0, 0, 0, 0) + 1;
  if ( _ThunkClass(v15) && a2->lpClass )
    v30 = WideCharToMultiByte(0, 0, a2->lpClass, -1, 0, 0, 0, 0) + 1;
  if ( (SizeTAdd(v33, v4, (int *)&var4, v16, v22) & 0x80000000) != 0 )
    return 0;
  if ( (SizeTAdd(v32, var4, (int *)&var4, v17, v23) & 0x80000000) != 0 )
    return 0;
  if ( (SizeTAdd(v30, var4, (int *)&var4, v18, v24) & 0x80000000) != 0 )
    return 0;
  v13 = (unsigned int)var4;
  v8 = (CHAR **)&this[1];
  this[1].cbSize = 0;
  if ( ULongLongToULong(v13, (unsigned int *)&v27) < 0 )
    return 0;
  if ( CTLocalAllocPolicy::Alloc(64, v27, &this[1].cbSize, v19, v25) < 0 )
    return 0;
  p_fMask = &this[1].fMask;
  v14 = (unsigned int)cbMultiByte;
  *p_fMask = 0;
  if ( ULongLongToULong(v14, (unsigned int *)&v27) < 0 || CTLocalAllocPolicy::Alloc(64, v27, p_fMask, v20, v26) < 0 )
    return 0;
  v10 = *v8;
  qmemcpy(v29, a2, sizeof(struct _SHELLEXECUTEINFOW));
  v11 = v29;
  v29->lpVerb = 0;
  v11->lpFile = 0;
  v11->lpParameters = 0;
  v11->lpDirectory = 0;
  v11->lpClass = 0;
  if ( a2->lpFile )
  {
    WideCharToMultiByte(0, 0, a2->lpFile, cchWideChar, (LPSTR)v11[1].fMask, cbMultiByte, 0, 0);
    v11->lpFile = (LPCWSTR)v11[1].fMask;
  }
  if ( a2->lpVerb )
  {
    WideCharToMultiByte(0, 0, a2->lpVerb, -1, v10, v34, 0, 0);
    v11->lpVerb = (LPCWSTR)v10;
    v10 += v34;
  }
  if ( a2->lpParameters )
  {
    WideCharToMultiByte(0, 0, a2->lpParameters, -1, v10, v33, 0, 0);
    v11->lpParameters = (LPCWSTR)v10;
    v10 += v33;
  }
  if ( a2->lpDirectory )
  {
    WideCharToMultiByte(0, 0, a2->lpDirectory, -1, v10, v32, 0, 0);
    v11->lpDirectory = (LPCWSTR)v10;
    v10 += v32;
  }
  if ( _ThunkClass(v21) )
  {
    if ( a2->lpClass )
    {
      WideCharToMultiByte(0, 0, a2->lpClass, -1, v10, v30, 0, 0);
      v11->lpClass = (LPCWSTR)v10;
    }
  }
  return 1;
}
