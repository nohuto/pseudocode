/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AAEHXZ @ 0x69B65BA0
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z @ 0x69B6705A (-_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCMergedFldrItem@@QAEPAXI@Z @ 0x69B623E8 (--_GCMergedFldrItem@@QAEPAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@H@Z @ 0x69B6424A (-Init@CMergedFldrItem@@QAEHPAUIShellFolder@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B66484 (-_CreateWrap@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 *     _DPA_Merge@24 @ 0x69CEDCB0 (_DPA_Merge@24.c)
 */

int __thiscall CMergedFolder::_AcquireObjects(CMergedFolder *this)
{
  int v1; // edi
  int v3; // eax
  int *Ptr; // ecx
  bool v5; // zf
  HDPA *p_hdpaSrc; // eax
  int v7; // ecx
  HDPA *v8; // esi
  HDPA v9; // eax
  HANDLE ProcessHeap; // eax
  CMergedFolder *v11; // ecx
  void *v12; // esi
  unsigned int v13; // ecx
  struct _DPA *v14; // esi
  struct _DPA *v15; // eax
  int v16; // eax
  void *v18; // ecx
  SIZE_T v19; // [esp-4h] [ebp-3Ch]
  _BYTE v20[12]; // [esp+Ch] [ebp-2Ch] BYREF
  struct _ITEMID_CHILD *v21; // [esp+18h] [ebp-20h] BYREF
  HDPA *v22; // [esp+1Ch] [ebp-1Ch]
  __int16 v23[2]; // [esp+20h] [ebp-18h]
  void *v24; // [esp+24h] [ebp-14h] BYREF
  LPVOID pv; // [esp+28h] [ebp-10h] BYREF
  HDPA hdpaSrc; // [esp+2Ch] [ebp-Ch] BYREF
  _BYTE v27[4]; // [esp+30h] [ebp-8h] BYREF

  v1 = 0;
  *(_DWORD *)v23 = 0;
  hdpaSrc = 0;
  v3 = 0;
  *((_DWORD *)this + 22) = 1;
  while ( 1 )
  {
    if ( *((_DWORD *)this + 12) )
    {
      LODWORD(v19) = v3;
      Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v19);
      v3 = *(_DWORD *)v23;
    }
    else
    {
      Ptr = 0;
    }
    if ( !Ptr )
      break;
    v5 = v3 == 0;
    p_hdpaSrc = (HDPA *)((char *)this + 76);
    if ( !v5 )
      p_hdpaSrc = &hdpaSrc;
    v7 = *Ptr;
    v22 = p_hdpaSrc;
    if ( !(*(int (__thiscall **)(_DWORD, int, _DWORD, int, void **))(*(_DWORD *)v7 + 16))(
            *(_DWORD *)(*(_DWORD *)v7 + 16),
            v7,
            0,
            2048,
            &v24) )
    {
      v8 = v22;
      if ( *v22 || (v9 = DPA_Create(4), (*v8 = v9) != 0) )
      {
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _BYTE *))(*(_DWORD *)v24 + 12))(
                   *(_DWORD *)(*(_DWORD *)v24 + 12),
                   v24,
                   1,
                   &pv,
                   v27) )
        {
          LODWORD(v19) = 16;
          ProcessHeap = GetProcessHeap();
          v12 = HeapAlloc(ProcessHeap, 8u, v19);
          if ( !v12 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
            _CxxThrowException(v18, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          if ( CMergedFolder::_CreateWrap(v11, (const struct _ITEMID_CHILD *)pv, v23[0], 0, &v21) >= 0
            && CMergedFldrItem::Init(
                 (CMergedFldrItem *)v12,
                 this != 0 ? (struct IShellFolder *)this + 2 : 0,
                 v21,
                 *(int *)v23) )
          {
            v12 = DPA_InsertPtr(*v22, 0x7FFFFFFF, v12) == -1 ? v12 : 0;
          }
          if ( v12 )
            CMergedFldrItem::`scalar deleting destructor'((CMergedFldrItem *)v12, v13);
          CoTaskMemFree(pv);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
    }
    v14 = hdpaSrc;
    if ( hdpaSrc && !*((_DWORD *)this + 19) )
    {
      *((_DWORD *)this + 19) = hdpaSrc;
      v14 = 0;
      hdpaSrc = 0;
    }
    v15 = (struct _DPA *)*((_DWORD *)this + 19);
    if ( v15 )
    {
      LODWORD(v19) = this;
      if ( v14 )
      {
        DPA_Merge(v15, v14, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, v19);
        DPA_DestroyCallback(v14, CMergedFolder::_DestroyObjectsProc, 0);
        hdpaSrc = 0;
      }
      else
      {
        DPA_Sort(v15, CMergedFolder::_Compare, v19);
      }
    }
    v3 = ++*(_DWORD *)v23;
  }
  v16 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 22) = 0;
  if ( v16 )
    return *(_DWORD *)v16;
  return v1;
}
