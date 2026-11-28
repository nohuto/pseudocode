/*
 * XREFs of ?CheckElevatedOperation@CCopyItemCachedData@@QAEJPAUIShellItem@@@Z @ 0x69A3CB2A
 * Callers:
 *     ?CheckCache@CDefView@@UAGJPAUIShellItem@@@Z @ 0x69A3CB10 (-CheckCache@CDefView@@UAGJPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z @ 0x69A44DAA (-Search@-$CDSA_Base@UCOPY_CACHE_ITEM@@@@QBEHPBUCOPY_CACHE_ITEM@@HP6GH00J@ZJI@Z.c)
 */

unsigned int __thiscall CCopyItemCachedData::CheckElevatedOperation(CCopyItemCachedData *this, struct IShellItem *a2)
{
  _RTL_CRITICAL_SECTION *v2; // ebx
  unsigned int v3; // esi
  int v5; // [esp-10h] [ebp-28h]
  int v6; // [esp-Ch] [ebp-24h]
  int v7; // [esp-8h] [ebp-20h]
  int v8; // [esp-4h] [ebp-1Ch]
  _DWORD v9[2]; // [esp+Ch] [ebp-Ch] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v9[1] = 0;
  v9[0] = a2;
  v3 = CDSA_Base<COPY_CACHE_ITEM>::Search((struct COPY_CACHE_ITEM *)v9, v5, v6, v7, v8) == -1 ? 0x80004005 : 0;
  LeaveCriticalSection(v2);
  return v3;
}
