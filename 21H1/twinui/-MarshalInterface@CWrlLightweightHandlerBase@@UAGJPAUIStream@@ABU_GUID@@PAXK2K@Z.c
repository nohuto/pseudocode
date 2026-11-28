/*
 * XREFs of ?MarshalInterface@CWrlLightweightHandlerBase@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x103E1380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ULongLongSub@@YGJ_K0PA_K@Z @ 0x103E158D (-ULongLongSub@@YGJ_K0PA_K@Z.c)
 *     ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z @ 0x103E1628 (-_GetStdMarshaler@CWrlLightweightHandlerBase@@IAEJABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CWrlLightweightHandlerBase::MarshalInterface@<eax>(
        unsigned __int64 *a1@<ebx>,
        CWrlLightweightHandlerBase *this,
        struct IStream *pstm,
        const struct _GUID *a4,
        void *a5,
        unsigned int a6,
        void *a7,
        unsigned int a8)
{
  void *v8; // esi
  const struct _GUID *v9; // ecx
  HRESULT StdMarshaler; // edi
  int v11; // edi
  unsigned __int64 v12; // kr00_8
  int v13; // eax
  unsigned int *v15; // [esp-4h] [ebp-30h]
  unsigned int *v16; // [esp-4h] [ebp-30h]
  unsigned int v17; // [esp-4h] [ebp-30h]
  void **v18; // [esp+0h] [ebp-2Ch]
  __int64 v19; // [esp+8h] [ebp-24h] BYREF
  __int64 v20; // [esp+10h] [ebp-1Ch] BYREF
  void *v21[2]; // [esp+18h] [ebp-14h] BYREF
  ULONG cb; // [esp+20h] [ebp-Ch] BYREF
  void *pv; // [esp+24h] [ebp-8h] BYREF
  void *v24; // [esp+28h] [ebp-4h] BYREF

  v8 = 0;
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  StdMarshaler = CWrlLightweightHandlerBase::_GetStdMarshaler(this, v9, &v24);
  if ( StdMarshaler >= 0 )
  {
    StdMarshaler = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_DWORD *)v24 + 20))(
                     *(_DWORD *)(*(_DWORD *)v24 + 20),
                     v24,
                     pstm,
                     a4,
                     a5,
                     a6,
                     a7,
                     a8);
    if ( StdMarshaler >= 0 )
    {
      v11 = *(_DWORD *)this;
      pv = (char *)this + 8;
      StdMarshaler = (*(int (__thiscall **)(CWrlLightweightHandlerBase *, const struct _GUID *, void *, unsigned int, void *, unsigned int, char *))(v11 + 40))(
                       this,
                       a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       (char *)this + 8);
      if ( StdMarshaler >= 0 )
      {
        StdMarshaler = IStream_Write(pstm, pv, 4u);
        if ( StdMarshaler >= 0 )
        {
          StdMarshaler = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, __int64 *))pstm->Seek)(
                           pstm->Seek,
                           pstm,
                           0,
                           0,
                           1,
                           &v19);
          if ( StdMarshaler >= 0 )
          {
            StdMarshaler = (*(int (__thiscall **)(CWrlLightweightHandlerBase *, struct IStream *, const struct _GUID *, void *, unsigned int, void *, unsigned int))(*(_DWORD *)this + 44))(
                             this,
                             pstm,
                             a4,
                             a5,
                             a6,
                             a7,
                             a8);
            if ( StdMarshaler >= 0 )
            {
              StdMarshaler = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, __int64 *))pstm->Seek)(
                               pstm->Seek,
                               pstm,
                               0,
                               0,
                               1,
                               &v20);
              if ( StdMarshaler >= 0 )
              {
                v12 = v20 - v19;
                if ( v20 - v19 <= (unsigned __int64)*(unsigned int *)pv )
                {
                  if ( v12 < *(unsigned int *)pv )
                  {
                    StdMarshaler = ULongLongSub(*(unsigned int *)pv, (unsigned int)v12, a1);
                    if ( StdMarshaler >= 0 )
                    {
                      StdMarshaler = ULongLongToULong((int *)&cb, *(unsigned __int64 *)v21, v15);
                      if ( StdMarshaler >= 0 )
                      {
                        pv = 0;
                        StdMarshaler = ULongLongToULong((int *)&v21[1], cb, v16);
                        if ( StdMarshaler >= 0 )
                        {
                          v13 = CTCoAllocPolicy::Alloc(1, v21[1], &pv, v17, v18);
                          v8 = pv;
                          StdMarshaler = v13;
                          if ( v13 >= 0 )
                            StdMarshaler = IStream_Write(pstm, pv, cb);
                        }
                        CoTaskMemFree(v8);
                      }
                    }
                  }
                }
                else
                {
                  StdMarshaler = -2147467259;
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  return StdMarshaler;
}
