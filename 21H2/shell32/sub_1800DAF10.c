/*
 * XREFs of sub_1800DAF10 @ 0x1800DAF10
 * Callers:
 *     sub_1800DADFC @ 0x1800DADFC (sub_1800DADFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DAF10(__int64 a1, IStream *a2, HGLOBAL *a3)
{
  HRESULT HGlobalFromStream; // edi
  HGLOBAL v6; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-68h] BYREF
  SIZE_T dwBytes; // [rsp+30h] [rbp-58h]

  *a3 = 0LL;
  HGlobalFromStream = GetHGlobalFromStream(a2, a3);
  if ( HGlobalFromStream >= 0 && ((int (__fastcall *)(IStream *, _BYTE *, __int64))a2->lpVtbl->Stat)(a2, v8, 1LL) >= 0 )
  {
    v6 = GlobalReAlloc(*a3, (unsigned int)dwBytes, 2u);
    if ( v6 )
      *a3 = v6;
  }
  return (unsigned int)HGlobalFromStream;
}
