/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CMergedFldrNamespace@@QAE@H@Z @ 0x69B6213D (--0CMergedFldrNamespace@@QAE@H@Z.c)
 *     ??_GCMergedFldrNamespace@@QAEPAXI@Z @ 0x69B62440 (--_GCMergedFldrNamespace@@QAEPAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B65168 (-SetNamespace@CMergedFldrNamespace@@QAEJPAUIShellFolder2@@PBU_GUID@@PAUIShellFolder@@PBU_ITEMIDL.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@@Z @ 0x69B67BCA (-_SimpleAddNamespace@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@@Z.c)
 */

int __stdcall CMergedFolder::AddNameSpace(
        CMergedFolder *this,
        const struct _GUID *a2,
        IUnknown *punk,
        LPCITEMIDLIST pidl2,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // eax
  bool v7; // zf
  PVOID Ptr; // esi
  HANDLE ProcessHeap; // eax
  CMergedFldrNamespace *v11; // eax
  void **v12; // eax
  struct CMergedFldrNamespace *v13; // esi
  unsigned int v14; // ecx
  int v15; // edi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-24h]
  _BYTE v18[12]; // [esp+Ch] [ebp-14h] BYREF
  struct IShellFolder2 *v19; // [esp+18h] [ebp-8h]
  int v20; // [esp+1Ch] [ebp-4h]

  if ( pidl2 )
  {
    v6 = 0;
    v19 = (struct IShellFolder2 *)((char *)this - 8);
    while ( 1 )
    {
      v7 = *((_DWORD *)this + 10) == 0;
      v20 = v6;
      if ( v7 )
      {
        Ptr = 0;
      }
      else
      {
        LODWORD(v17) = v6;
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 10), v17);
      }
      if ( !Ptr )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)Ptr + 5), pidl2) )
        return CMergedFldrNamespace::SetNamespace((void **)Ptr, v19, a2, punk, pidl2, a5, a6);
      v6 = v20 + 1;
    }
  }
  LODWORD(v17) = 1096;
  ProcessHeap = GetProcessHeap();
  v11 = (CMergedFldrNamespace *)HeapAlloc(ProcessHeap, 8u, v17);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v18);
    _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v12 = (void **)CMergedFldrNamespace::CMergedFldrNamespace(v11, *((_DWORD *)this + 21));
  v13 = (struct CMergedFldrNamespace *)v12;
  if ( !v12 )
    return -2147024882;
  v15 = CMergedFldrNamespace::SetNamespace(v12, (struct IShellFolder2 *)this - 2, a2, punk, pidl2, a5, a6);
  if ( v15 >= 0 )
  {
    v15 = CMergedFolder::_SimpleAddNamespace((CMergedFolder *)((char *)this - 8), v13);
    if ( v15 >= 0 )
      v13 = 0;
  }
  if ( v13 )
    CMergedFldrNamespace::`scalar deleting destructor'(v13, v14);
  return v15;
}
