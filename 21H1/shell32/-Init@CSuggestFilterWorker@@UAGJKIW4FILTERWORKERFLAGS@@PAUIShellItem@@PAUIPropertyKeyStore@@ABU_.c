/*
 * XREFs of ?Init@CSuggestFilterWorker@@UAGJKIW4FILTERWORKERFLAGS@@PAUIShellItem@@PAUIPropertyKeyStore@@ABU_tagpropertykey@@PAUISuggestFilterCallback@@@Z @ 0x69B42920
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

HRESULT __stdcall CSuggestFilterWorker::Init(
        int a1,
        int a2,
        int a3,
        int a4,
        IUnknown *a5,
        void *a6,
        const void *a7,
        void *a8)
{
  HRESULT result; // eax
  HDPA v9; // eax
  int v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  *(_DWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 68) = a3;
  *(_DWORD *)(a1 + 80) = a6;
  *(_DWORD *)(a1 + 48) = a4;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a6 + 4))(*(_DWORD *)(*(_DWORD *)a6 + 4), a6);
  qmemcpy((void *)(a1 + 84), a7, 0x14u);
  v11 = 1;
  v10 = a1 != 0 ? a1 + 4 : 0;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(a1 + 104));
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (_DWORD *)(a1 + 104),
             (int)&_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             &v10,
             &v11);
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 76) = a8;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a8 + 4))(*(_DWORD *)(*(_DWORD *)a8 + 4), a8);
    v9 = DPA_Create(64);
    *(_DWORD *)(a1 + 108) = v9;
    if ( v9 )
      return SHGetIDListFromObject(a5, (LPITEMIDLIST *)(a1 + 72));
    else
      return -2147024882;
  }
  return result;
}
