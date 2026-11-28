/*
 * XREFs of ?_OnDismissEvent@CHostedFlow@@AAEJPAUIPopupWindow@@@Z @ 0x101A4E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CHostedFlow::_OnDismissEvent(CHostedFlow *this, struct IPopupWindow *a2)
{
  void *v3; // esi
  int v4; // edi
  int v5; // eax
  void *v7; // [esp+Ch] [ebp-8h] BYREF
  void *v8; // [esp+10h] [ebp-4h] BYREF

  v3 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  if ( *((_DWORD *)this + 10) )
  {
    v4 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 40),
           &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v7);
  }
  else
  {
    v7 = 0;
    v4 = -2147024809;
  }
  if ( v4 >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
    if ( *((_DWORD *)this + 11) )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(
             (CHostedFlow *)((char *)this + 44),
             &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             &v8);
      v3 = v8;
      v4 = v5;
    }
    else
    {
      v8 = 0;
      v4 = -2147024809;
    }
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 148))(*(_DWORD *)(*(_DWORD *)v3 + 148), v3);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 13) + 56))(
               *(_DWORD *)(**((_DWORD **)this + 13) + 56),
               *((_DWORD *)this + 13),
               1);
        if ( v4 >= 0 )
          v4 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 48))(*(_DWORD *)(*(_DWORD *)v7 + 48), v7);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
  return v4;
}
