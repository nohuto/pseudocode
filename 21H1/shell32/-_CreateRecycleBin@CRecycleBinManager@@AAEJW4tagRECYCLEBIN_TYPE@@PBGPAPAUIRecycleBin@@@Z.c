/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ @ 0x699178A4 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AAEJXZ.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991B227 (-_AddRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ @ 0x69934EB0 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRecycleBinBase@@UAGKXZ @ 0x6991A7E0 (-Release@CRecycleBinBase@@UAGKXZ.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UAGJH@Z @ 0x6991AA10 (-SuspendUpdating@CRecycleBinBase@@UAGJH@Z.c)
 *     ?SetUsnSource@CRecycleBinBase@@UAGJK@Z @ 0x6991AA30 (-SetUsnSource@CRecycleBinBase@@UAGJK@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@UAGJABU_GUID@@PAPAX@Z @ 0x6991AA50 (-QueryInterface@CRecycleBinBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z @ 0x6991AA70 (-Initialize@CRecycleBinBase@@UAGJW4tagRECYCLEBIN_TYPE@@PBG@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991ABB0 (-CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CRecycleBinManager::_CreateRecycleBin(int this, unsigned int a2, CRecycleBinBase *a3, void **a4)
{
  int Instance; // edi
  int (__thiscall *v6)(_DWORD, void *, unsigned int, CRecycleBinBase *); // esi
  int v7; // eax
  int (__stdcall *v8)(CRecycleBinBase *__hidden, IID *, void **); // esi
  int Interface; // eax
  int (__stdcall *v10)(CRecycleBinBase *__hidden, unsigned int); // esi
  int v11; // eax
  int (__stdcall *v12)(CRecycleBinBase *__hidden, LPCVOID); // esi
  void *v13; // ecx
  unsigned int (__stdcall *v14)(CRecycleBinBase *__hidden); // esi
  unsigned int v16; // [esp-8h] [ebp-20h]
  const void *v17; // [esp-8h] [ebp-20h]
  const struct _GUID *v18; // [esp+0h] [ebp-18h]
  void **v19; // [esp+4h] [ebp-14h]
  CRecycleBinBase *v20; // [esp+Ch] [ebp-Ch] BYREF
  void *p; // [esp+10h] [ebp-8h] BYREF

  v20 = a3;
  Instance = CRecycleBinBase::CreateInstance((struct IUnknown *)&p, v18, v19);
  if ( Instance >= 0 )
  {
    v6 = *(int (__thiscall **)(_DWORD, void *, unsigned int, CRecycleBinBase *))(*(_DWORD *)p + 68);
    if ( (char *)v6 == (char *)CRecycleBinBase::Initialize )
      v7 = CRecycleBinBase::Initialize(p, a2, v20);
    else
      v7 = v6(*(_DWORD *)(*(_DWORD *)p + 68), p, a2, v20);
    Instance = v7;
    if ( v7 >= 0 )
    {
      v8 = **(int (__stdcall ***)(CRecycleBinBase *__hidden, IID *, void **))p;
      if ( v8 == CRecycleBinBase::QueryInterface )
        Interface = CRecycleBinBase::QueryInterface(
                      (CRecycleBinBase *)p,
                      &_GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
                      (void **)&v20);
      else
        Interface = ((int (__thiscall *)(int (__stdcall *)(CRecycleBinBase *__hidden, IID *, void **), void *, GUID *, CRecycleBinBase **))v8)(
                      v8,
                      p,
                      &_GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
                      &v20);
      if ( Interface >= 0 )
      {
        v16 = *(_DWORD *)(this + 44);
        v10 = *(int (__stdcall **)(CRecycleBinBase *__hidden, unsigned int))(*(_DWORD *)v20 + 12);
        if ( v10 == CRecycleBinBase::SetUsnSource )
          v11 = CRecycleBinBase::SetUsnSource(v20, v16);
        else
          v11 = ((int (__thiscall *)(_DWORD, CRecycleBinBase *, unsigned int))v10)(
                  *(_DWORD *)(*(_DWORD *)v20 + 12),
                  v20,
                  v16);
        Instance = v11;
        (*(void (__thiscall **)(_DWORD, CRecycleBinBase *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      }
      if ( Instance >= 0 )
      {
        if ( DPA_InsertPtr(*(HDPA *)(this + 48), 0x7FFFFFFF, p) == -1 )
        {
          Instance = -2147024882;
        }
        else
        {
          Instance = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 4))(*(_DWORD *)(*(_DWORD *)p + 4), p);
          v17 = *(const void **)(this + 12);
          v12 = *(int (__stdcall **)(CRecycleBinBase *__hidden, LPCVOID))(*(_DWORD *)p + 40);
          if ( v12 == CRecycleBinBase::SuspendUpdating )
            CRecycleBinBase::SuspendUpdating((CRecycleBinBase *)p, v17);
          else
            ((void (__thiscall *)(_DWORD, void *, const void *))v12)(*(_DWORD *)(*(_DWORD *)p + 40), p, v17);
          if ( a4 )
          {
            v13 = p;
            *a4 = p;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
          }
        }
      }
    }
    v14 = *(unsigned int (__stdcall **)(CRecycleBinBase *__hidden))(*(_DWORD *)p + 8);
    if ( v14 == CRecycleBinBase::Release )
      CRecycleBinBase::Release((CRecycleBinBase *)p);
    else
      ((void (__thiscall *)(_DWORD, void *))v14)(*(_DWORD *)(*(_DWORD *)p + 8), p);
  }
  return Instance;
}
