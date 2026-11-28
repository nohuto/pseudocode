/*
 * XREFs of ?InternalResumeRT@CLocalMetadataResultsTask@@UAGJXZ @ 0x69CAD0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 *     ?UnMarshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC139B (-UnMarshal@CTypeAheadLocalSettings@@QAEJXZ.c)
 */

HRESULT __stdcall CLocalMetadataResultsTask::InternalResumeRT(CLocalMetadataResultsTask *this)
{
  unsigned int v1; // esi
  HRESULT ValidatedStorageItem; // edi
  LPVOID v3; // esi
  int (__thiscall *v4)(_DWORD, LPVOID, _DWORD, int, int, _DWORD, _DWORD, _DWORD, _DWORD, void *, LPVOID *); // edi
  const unsigned __int16 *const *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-34h]
  void **v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+10h] [ebp-24h]
  LPVOID ppv; // [esp+14h] [ebp-20h] BYREF
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  void *v12; // [esp+1Ch] [ebp-18h] BYREF
  void *v13; // [esp+20h] [ebp-14h] BYREF
  unsigned int v14[3]; // [esp+24h] [ebp-10h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  v1 = 0;
  ValidatedStorageItem = 0;
  if ( ***((_WORD ***)this + 11) )
  {
    ppv = 0;
    v15 = 0;
    ValidatedStorageItem = CoCreateInstance(
                             &_GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                             0,
                             1u,
                             &_GUID_be02073f_399f_4d54_8fd2_fbb19b44b755,
                             &ppv);
    if ( ValidatedStorageItem >= 0 )
    {
      pv = 0;
      ValidatedStorageItem = CTypeAheadLocalSettings::UnMarshal((CLocalMetadataResultsTask *)((char *)this + 72));
      if ( ValidatedStorageItem >= 0 )
      {
        v12 = 0;
        LOBYTE(v15) = 2;
        ValidatedStorageItem = CEnumerableObjectCollection::CreateInstance(&v12, v7, v8);
        if ( ValidatedStorageItem >= 0 )
        {
          v9 = 0;
          do
          {
            if ( v1 >= *((_DWORD *)this + 21) )
              break;
            v13 = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
            ValidatedStorageItem = STORAGE_CStorageItem_GetValidatedStorageItem(
                                     *(_DWORD *)(*((_DWORD *)this + 22) + 4 * v1),
                                     *((_DWORD *)this + 24),
                                     &v13);
            if ( ValidatedStorageItem >= 0 )
            {
              v14[0] = 0;
              LOBYTE(v15) = 4;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v14);
              ValidatedStorageItem = (**(int (__thiscall ***)(_DWORD, void *, GUID *, unsigned int *))v13)(
                                       **(_DWORD **)v13,
                                       v13,
                                       &_GUID_00000000_0000_0000_c000_000000000046,
                                       v14);
              if ( ValidatedStorageItem >= 0 )
                ValidatedStorageItem = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v12 + 20))(
                                         *(_DWORD *)(*(_DWORD *)v12 + 20),
                                         v12,
                                         v14[0]);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)v14);
              v1 = v9;
            }
            LOBYTE(v15) = 2;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
            v9 = ++v1;
          }
          while ( ValidatedStorageItem >= 0 );
          if ( ValidatedStorageItem >= 0 )
          {
            v3 = ppv;
            v4 = *(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int, int, _DWORD, _DWORD, _DWORD, _DWORD, void *, LPVOID *))(*(_DWORD *)ppv + 48);
            CoTaskMemFree(pv);
            ValidatedStorageItem = v4(
                                     v4,
                                     v3,
                                     **((_DWORD **)this + 11),
                                     *((_DWORD *)this + 12) - 1,
                                     *((_DWORD *)this + 11) + 4,
                                     *((_DWORD *)this + 16),
                                     *((_DWORD *)this + 19),
                                     *((_DWORD *)this + 20),
                                     *((_DWORD *)this + 18),
                                     v12,
                                     &pv);
            if ( ValidatedStorageItem >= 0 )
              ValidatedStorageItem = CLocalMetadataResultsTask::_DoWork(
                                       this,
                                       (unsigned int)v5,
                                       v5,
                                       (const unsigned __int16 *)pv);
          }
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
      }
      LOBYTE(v15) = 5;
      CoTaskMemFree(pv);
    }
    v15 = 6;
    if ( ppv )
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return ValidatedStorageItem;
}
