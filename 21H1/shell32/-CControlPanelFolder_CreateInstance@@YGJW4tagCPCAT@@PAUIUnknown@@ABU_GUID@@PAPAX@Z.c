/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YGJW4tagCPCAT@@PAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69945A3C
 * Callers:
 *     _CControlPanel_CreateInstance@12 @ 0x699467C0 (_CControlPanel_CreateInstance@12.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69978340 (-BindToObject@CControlPanelCategoryFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsOS_OS_WOW6432@@YGHXZ @ 0x69945E1A (-IsOS_OS_WOW6432@@YGHXZ.c)
 *     ??0CControlPanelFolder@@QAE@PAUIUnknown@@W4tagCPCAT@@@Z @ 0x69945E61 (--0CControlPanelFolder@@QAE@PAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CControlPanelFolder_CreateInstance(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  HANDLE ProcessHeap; // eax
  LPVOID v7; // eax
  int v8; // ebx
  int v9; // edi
  int v10; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-60h]
  size_t v14; // [esp-4h] [ebp-60h]
  _BYTE v15[16]; // [esp+Ch] [ebp-50h] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-40h]
  _DWORD *v17; // [esp+20h] [ebp-3Ch]
  _DWORD v18[2]; // [esp+24h] [ebp-38h] BYREF
  char v19; // [esp+2Ch] [ebp-30h]
  int v20; // [esp+30h] [ebp-2Ch]
  int v21; // [esp+34h] [ebp-28h]
  int v22; // [esp+40h] [ebp-1Ch]
  int v23; // [esp+48h] [ebp-14h]
  char v24; // [esp+4Ch] [ebp-10h]

  v16 = a3;
  LODWORD(v13) = 116;
  v17 = a4;
  *a4 = 0;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v8 = CControlPanelFolder::CControlPanelFolder(v7, a2, a1);
  if ( !v8 )
    return -2147024882;
  LODWORD(v14) = 52;
  memset(v18, 0, v14);
  v18[1] = &off_69D41D20;
  v19 = 113;
  v20 = 1;
  v23 = 10;
  v21 = 4;
  v22 = 4;
  v24 = 112;
  v10 = IsOS_OS_WOW6432();
  v18[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
  if ( !v10 )
    v18[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
  v9 = CRegFolder_CreateAndInit(v18, v8 + 16, &_GUID_00000000_0000_0000_c000_000000000046, v8 + 56);
  if ( v9 >= 0 )
    v9 = (***(int (__thiscall ****)(_DWORD, _DWORD, unsigned int, _DWORD *))(v8 + 12))(
           ***(_DWORD ***)(v8 + 12),
           *(_DWORD *)(v8 + 12),
           v16,
           v17);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v8 + 12) + 8))(
    *(_DWORD *)(**(_DWORD **)(v8 + 12) + 8),
    *(_DWORD *)(v8 + 12));
  return v9;
}
