/*
 * XREFs of CreateInstance_CIconSizeCommand_ @ 0x69B17B5D
 * Callers:
 *     _CIconSizeCommand_CreateInstance@12 @ 0x69B19DE0 (_CIconSizeCommand_CreateInstance@12.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CIconSizeCommand@@QAE@XZ @ 0x69B18235 (--0CIconSizeCommand@@QAE@XZ.c)
 */

int __fastcall CreateInstance_CIconSizeCommand_(int a1, _DWORD *a2)
{
  void *v4; // eax
  CIconSizeCommand *v5; // eax
  int v6; // esi
  void *v8[4]; // [esp+10h] [ebp-10h] BYREF

  *a2 = 0;
  v4 = operator new(0x4Cu);
  v8[0] = v4;
  if ( v4 )
    v5 = CIconSizeCommand::CIconSizeCommand((CIconSizeCommand *)v4);
  else
    v5 = 0;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v8, v5);
  v8[3] = 0;
  if ( v8[0] )
    v6 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v8[0])(**(_DWORD **)v8[0], v8[0], a1, a2);
  else
    v6 = -2147024882;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v6;
}
