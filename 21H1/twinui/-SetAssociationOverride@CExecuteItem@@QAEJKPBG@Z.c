/*
 * XREFs of ?SetAssociationOverride@CExecuteItem@@QAEJKPBG@Z @ 0x103D04CC
 * Callers:
 *     ??R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ @ 0x101E624E (--R_lambda_0d263610f446bcfbc7d6e754ca72fb78_@@QAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

HRESULT __thiscall CExecuteItem::SetAssociationOverride(
        CExecuteItem *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // edi
  _DWORD **v5; // esi
  int *v6; // ebx
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = AssocCreate(CLSID_QueryAssociations, &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, const wchar_t *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           20,
           L"Windows.PackagedApplicationCommand",
           0,
           0);
    if ( v4 >= 0 )
    {
      v5 = (_DWORD **)ppv;
      v6 = (int *)((char *)this + 136);
      SafeRelease<IImageList2>(v6);
      if ( v5 )
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
          **v5,
          v5,
          &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v6);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
