/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x18025F898
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180262AF0 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180022910 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800F0208 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v3; // rdi
  BOOL v4; // edx
  int v5; // ebx
  struct _DSA *v6; // rcx
  int v7; // eax
  const PROPVARIANT *ItemPtr; // rax
  int v9; // eax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v3 = (HDSA *)((char *)this + 120);
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = *v3;
    if ( *v3 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(v6, v5);
    v9 = PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0);
    v4 = v9 == 0;
    ++v5;
  }
  while ( v9 );
  appended = 0;
  if ( !v4 )
  {
    appended = -2147024882;
    if ( *v3 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v3, 8) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      appended = PropVariantCopy(&pvarDest, a2);
      if ( appended >= 0 )
      {
        appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v3, &pvarDest);
        if ( appended >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)appended;
}
