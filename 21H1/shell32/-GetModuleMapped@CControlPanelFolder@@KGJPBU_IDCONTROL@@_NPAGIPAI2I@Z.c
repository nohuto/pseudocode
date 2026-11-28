/*
 * XREFs of ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F
 * Callers:
 *     ?GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z @ 0x698AAFB1 (-GetExecName@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGI@Z.c)
 *     ?GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BA99E0 (-GetAttributesOf@CControlPanelFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F (-_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z.c)
 *     ?GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z @ 0x698AB173 (-GetModule@CControlPanelFolder@@KGJPBU_IDCONTROL@@PAGI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CControlPanelFolder::GetModuleMapped@<eax>(
        char a1@<dl>,
        int a2@<ecx>,
        const WCHAR *pszPath,
        bool a4,
        unsigned __int16 *a5,
        _WORD *a6,
        unsigned int *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  _WORD *v9; // edi
  int Module; // esi
  const WCHAR *FileNameW; // edx
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // edi
  const WCHAR *v15; // ebx
  bool v16; // sf
  int v18; // eax
  bool v19; // zf
  size_t v20; // [esp-Ch] [ebp-44Ch]
  unsigned __int16 *v21; // [esp+0h] [ebp-440h]
  const struct _IDCONTROL *v22; // [esp+0h] [ebp-440h]
  unsigned int v23; // [esp+0h] [ebp-440h]
  unsigned int v24; // [esp+4h] [ebp-43Ch]
  const unsigned __int16 *v25; // [esp+4h] [ebp-43Ch]
  int v26; // [esp+10h] [ebp-430h]
  PCWSTR pszPathIn; // [esp+24h] [ebp-41Ch]
  WCHAR pszPathOut[260]; // [esp+2Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+234h] [ebp-20Ch] BYREF

  v9 = a6;
  Module = CControlPanelFolder::GetModule((const struct _IDCONTROL *)0x104, v21, v24);
  if ( Module < 0 )
    return Module;
  Module = 1;
  FileNameW = PathFindFileNameW(pszPath);
  pszPathIn = FileNameW;
  v12 = 0;
  v13 = a2;
  if ( *(int *)(a2 + 4) > 0 || !FileNameW )
  {
    v15 = FileNameW;
    goto LABEL_8;
  }
  v14 = 0;
  while ( *(_DWORD *)(v13 + 4) != dword_6981F444[v14] )
  {
LABEL_6:
    v13 = a2;
    v14 += 5;
    ++v12;
    if ( v14 >= 85 )
    {
      v9 = a6;
      v15 = pszPathIn;
      goto LABEL_8;
    }
  }
  if ( lstrcmpiW(FileNameW, (&off_6981F440)[v14]) )
  {
    FileNameW = pszPathIn;
    goto LABEL_6;
  }
  if ( a5 )
    *(_DWORD *)a5 = dword_6981F44C[5 * v12];
  v18 = 5 * v12;
  v15 = pszPathIn;
  v26 = v18 * 4;
  v9 = a6;
  Module = StringCchCopyW((&off_6981F448)[v18], (unsigned int)v22, v25);
  v19 = Module == 0;
  v16 = Module < 0;
  if ( Module >= 0 )
  {
    if ( a6 )
      Module = StringCchCopyW(*(wchar_t **)((char *)off_6981F450 + v26), (unsigned int)v22, v25);
    v19 = Module == 0;
    v16 = Module < 0;
  }
  if ( !v19 )
  {
    v13 = a2;
LABEL_8:
    if ( a5 )
      *(_DWORD *)a5 = *(_DWORD *)(v13 + 4);
    if ( v9 )
      *v9 = 0;
    v16 = Module < 0;
  }
  if ( !v16 && !PathFileExistsW(pszPath) )
  {
    if ( a1 || !CControlPanelFolder::_IsWowCPL(v22) )
      GetSystemDirectoryW(Buffer, 0x104u);
    else
      GetSystemWow64DirectoryW(Buffer, 0x104u);
    HIDWORD(v20) = Buffer;
    LODWORD(v20) = 260;
    if ( PathCchCombine(pszPathOut, v20, v15, (PCWSTR)v22) < 0 )
      return -2147467259;
    else
      return StringCchCopyW(pszPathOut, v23, v25);
  }
  return Module;
}
