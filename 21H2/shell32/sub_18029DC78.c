/*
 * XREFs of sub_18029DC78 @ 0x18029DC78
 * Callers:
 *     sub_18029CE40 @ 0x18029CE40 (sub_18029CE40.c)
 * Callees:
 *     sub_180080A50 @ 0x180080A50 (sub_180080A50.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029C7C0 @ 0x18029C7C0 (sub_18029C7C0.c)
 *     sub_18029C834 @ 0x18029C834 (sub_18029C834.c)
 *     sub_18029CBD0 @ 0x18029CBD0 (sub_18029CBD0.c)
 *     sub_18029CC10 @ 0x18029CC10 (sub_18029CC10.c)
 */

__int64 __fastcall sub_18029DC78(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        HKEY *a3,
        _BYTE *a4)
{
  LSTATUS v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  int v10; // eax
  int v11; // esi
  int v12; // eax
  __int64 v13; // rax
  char v14; // r14
  int v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // ebx
  _BYTE v19[4]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v20[4]; // [rsp+24h] [rbp-1Ch] BYREF
  IID v21; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+28h]

  *a4 = 0;
  v6 = sub_1800C41E4(*a3, 0LL, L"AllowedStorageLocations", v19);
  v8 = v6;
  if ( v6 != -2147024894 )
  {
    if ( v6 < 0 )
    {
      sub_1800D1940(
        (int)retaddr,
        573,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v6);
      return v8;
    }
    if ( (v19[0] & 4) == 0 )
      goto LABEL_33;
    v10 = (*a2)[6](a2, (const IID *)0x2000000, (__int64 *)v20);
    v11 = v10;
    if ( v10 < 0 )
      sub_180121B74(
        (int)retaddr,
        579,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v10);
    if ( v11 )
    {
LABEL_33:
      if ( ((v19[0] & 2) == 0 || !sub_18029CBD0(v7, (__int64)a2) || sub_18029C7C0((__int64)a2))
        && ((v19[0] & 8) == 0 || !sub_18029C834((__int64)a2))
        && ((v19[0] & 0x20) == 0 || !sub_18029CC10(a2)) )
      {
        if ( (v19[0] & 0x10) == 0 )
          goto LABEL_21;
        v12 = sub_180080A50(a2, &v21);
        if ( v12 < 0 )
        {
          sub_180121B74(
            (int)retaddr,
            612,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            v12);
          goto LABEL_21;
        }
        v13 = *(_QWORD *)&v21.Data1 - 0x40800220679F85CBLL;
        if ( *(_QWORD *)&v21.Data1 == 0x40800220679F85CBLL )
          v13 = *(_QWORD *)v21.Data4 + 0x4955FA33BFAA644ELL;
        if ( v13 )
        {
LABEL_21:
          if ( (v19[0] & 1) == 0 )
            return 0LL;
          v14 = sub_18029CBD0(v7, (__int64)a2);
          v15 = (*a2)[6](a2, (const IID *)0x2000000, (__int64 *)v20);
          v16 = v15;
          if ( v15 < 0 )
            sub_180121B74(
              (int)retaddr,
              624,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v15);
          if ( v14 || !v16 )
            return 0LL;
          v17 = (*a2)[6](a2, (const IID *)0x40000000, (__int64 *)v20);
          v18 = v17;
          if ( v17 < 0 )
            sub_180121B74(
              (int)retaddr,
              626,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
              v17);
          if ( v18 )
            return 0LL;
        }
      }
    }
  }
  *a4 = 1;
  return 0LL;
}
