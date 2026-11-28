/*
 * XREFs of ?InternalQueryInterface@CComObjectRootBase@ATL@@SAJPEAXPEBU_ATL_INTMAP_ENTRY@2@AEBU_GUID@@PEAPEAX@Z @ 0x1801EA4FC
 * Callers:
 *     ?QueryInterface@?$CComObject@VCOperator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EA000 (-QueryInterface@-$CComObject@VCOperator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCConnectionInfoList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EAC70 (-QueryInterface@-$CComObject@VCConnectionInfoList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB590 (-QueryInterface@-$CComObject@VCTrustedCertificateList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCConnectionInfo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EC410 (-QueryInterface@-$CComObject@VCConnectionInfo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTrustedCertificate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ECB00 (-QueryInterface@-$CComObject@VCTrustedCertificate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComObjectRootBase::InternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        char **a4)
{
  unsigned int v4; // edi
  __int64 v8; // rbx
  char *v9; // rbx
  _QWORD *i; // rsi
  _DWORD *v11; // rbp
  int v12; // eax

  v4 = 0;
  if ( !a1 || !a2 )
    return (unsigned int)-2147024809;
  if ( !a4 )
    return (unsigned int)-2147467261;
  *a4 = 0LL;
  if ( !*(_QWORD *)&a3->Data1 && *(_DWORD *)a3->Data4 == 192 && *(_DWORD *)&a3->Data4[4] == 1174405120 )
  {
    v8 = *((_QWORD *)a2 + 1);
    goto LABEL_9;
  }
  for ( i = (_QWORD *)((char *)a2 + 16); ; i += 3 )
  {
    if ( !*i )
      return (unsigned int)-2147467262;
    v11 = (_DWORD *)*(i - 2);
    if ( v11
      && (*v11 != a3->Data1
       || v11[1] != *(_DWORD *)&a3->Data2
       || v11[2] != *(_DWORD *)a3->Data4
       || v11[3] != *(_DWORD *)&a3->Data4[4]) )
    {
      continue;
    }
    if ( *i == 1LL )
      break;
    v12 = ((__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))*i)(a1, a3, a4, *(i - 1));
    if ( !v12 || v11 && v12 < 0 )
      return (unsigned int)v12;
  }
  v8 = *(i - 1);
LABEL_9:
  v9 = &a1[v8];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
  *a4 = v9;
  return v4;
}
