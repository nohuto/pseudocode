/*
 * XREFs of ?DCA_AppendClassSheetInfo@@YGHPAU_DCA@@PAUHKEY__@@PAU_PROPSHEETHEADERW_V2@@PAUIDataObject@@@Z @ 0x69ADEF27
 * Callers:
 *     _Printer_AddPrinterPropPages@8 @ 0x69A36310 (_Printer_AddPrinterPropPages@8.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DCA_SHExtCoCreateInstance@20 @ 0x6991D05D (_DCA_SHExtCoCreateInstance@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge DCA_AppendClassSheetInfo@<eax>(
        int a1@<edx>,
        struct _DSA *a2@<ecx>,
        struct _DCA *a3,
        HKEY a4,
        struct _PROPSHEETHEADERW_V2 *a5,
        struct IDataObject *a6)
{
  int v7; // esi
  int v8; // edi
  int v9; // eax
  unsigned int v10; // ecx
  int v12; // [esp+10h] [ebp-2Ch]
  int v14; // [esp+1Ch] [ebp-20h]
  void *v15; // [esp+24h] [ebp-18h] BYREF
  void *v16; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+38h] [ebp-4h]

  v7 = -1;
  v8 = 0;
  v14 = -1;
  if ( *(int *)a2 > 0 )
  {
    do
    {
      v16 = 0;
      v17 = 0;
      if ( !DCA_SHExtCoCreateInstance(a2, v8, (int)a2, (int)&_GUID_000214e9_0000_0000_c000_000000000046, (int)&v16) )
      {
        v15 = 0;
        LOBYTE(v17) = 1;
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16)(
               **(_DWORD **)v16,
               v16,
               &_GUID_000214e8_0000_0000_c000_000000000046,
               &v15) >= 0
          && (*(int (__thiscall **)(_DWORD, void *, _DWORD, HKEY, int))(*(_DWORD *)v15 + 12))(
               *(_DWORD *)(*(_DWORD *)v15 + 12),
               v15,
               0,
               a4,
               a1) >= 0 )
        {
          v12 = *((_DWORD *)a3 + 6);
          v9 = (*(int (__thiscall **)(_DWORD, void *, int (__stdcall *)(int, int), struct _DCA *))(*(_DWORD *)v16 + 12))(
                 *(_DWORD *)(*(_DWORD *)v16 + 12),
                 v16,
                 lambda_f97e9cbcafdd84515bc5d980c881be96_::_lambda_invoker_stdcall_,
                 a3);
          if ( v9 > 0 )
          {
            v10 = (__int16)v9 - 1;
            if ( v10 < *((_DWORD *)a3 + 6) - v12 )
              v14 = v10 + v12;
          }
        }
        LOBYTE(v17) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
      }
      v17 = 2;
      if ( v16 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      v17 = -1;
      ++v8;
    }
    while ( v8 < *(_DWORD *)a2 );
    return v14;
  }
  return v7;
}
