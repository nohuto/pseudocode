/*
 * XREFs of ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z @ 0x1800C0508
 * Callers:
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800C04B4 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180413540 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180013E60 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B827C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1802462F0 (--1CUserChoice@@QEAA@XZ.c)
 */

__int64 __fastcall GetUserAssociationChoice(int a1, const unsigned __int16 *a2, unsigned int a3, void **a4)
{
  int v7; // edi
  CUserChoice *v9; // rax
  CUserChoice *v10; // rbx
  void **v11; // rax
  CUserChoice *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  void **v17; // [rsp+20h] [rbp-268h]
  unsigned __int16 v18[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v7;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v7 = StringCchPrintfW(
             v18,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)SHRegAllocData(HKEY_CURRENT_USER, v18, L"Progid", 2u, a4);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v12 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v12;
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      *((_OWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 1) = 0LL;
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      v11 = &CUserChoiceForUrlAssociation::`vftable';
      goto LABEL_13;
    }
  }
  else
  {
    if ( !IsFileExtension(a2) )
      return (unsigned int)v7;
    v9 = (CUserChoice *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *((_OWORD *)v9 + 1) = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      v11 = &CUserChoiceForFileAssociation::`vftable';
LABEL_13:
      *(_QWORD *)v10 = v11;
      goto LABEL_15;
    }
  }
  v10 = 0LL;
LABEL_15:
  v7 = -2147024882;
  if ( v10 )
  {
    v7 = (**(__int64 (__fastcall ***)(CUserChoice *, const unsigned __int16 *, _QWORD))v10)(v10, a2, a3);
    if ( v7 >= 0 )
    {
      v15 = (const WCHAR *)*((_QWORD *)v10 + 1);
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v16, (__int64)v17, (char **)a4);
    }
    CUserChoice::~CUserChoice(v10);
    CZeroInitNew::operator delete(v10, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)v7;
}
