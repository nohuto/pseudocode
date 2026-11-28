/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180061EE0
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x180061EB0 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180062314 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18006238C (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18009A044 (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800C17B0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // edi
  int CachedSTAObject; // eax
  void *v8; // rbx
  _QWORD *v9; // rax
  CRecycleBinManager *v10; // rbx
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, void **); // rcx
  int v13; // [rsp+20h] [rbp-48h] BYREF
  void *v14; // [rsp+28h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v13 = 0;
  v6 = 1;
  if ( g_tlsRecycleBin != -1 )
  {
    CachedSTAObject = _GetCachedSTAObject(g_tlsRecycleBin, &v13, (struct CCachedSTAObject **)&v14);
    v6 = CachedSTAObject;
    if ( CachedSTAObject < 0 )
    {
      v6 = 1;
    }
    else
    {
      v8 = v14;
      if ( !CachedSTAObject )
      {
        *a3 = 0LL;
        v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v8 + 4);
        if ( v12 )
          v6 = (**v12)(v12, a2, a3);
        else
          v6 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 2, 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(v14, (const struct std::nothrow_t *)0x30);
    }
  }
  if ( v6 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v9 = operator new(0x48uLL);
      v14 = v9;
      v10 = (CRecycleBinManager *)v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 15) = 0;
        *v9 = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
        v9[1] = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
        *((_DWORD *)v9 + 4) = 1;
        v9[8] = 0LL;
        v9[5] = 0LL;
        v9[6] = 0LL;
        *((_DWORD *)v9 + 14) = 0;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v6 = CRecycleBinManager::_Initialize(v10);
        if ( v6 >= 0 )
        {
          if ( v13 && QISearch(v10, &stru_1805AF500, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          v6 = QISearch(v10, &stru_1805AF500, a2, a3);
        }
        CRecycleBinManager::Release(v10);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v6;
}
