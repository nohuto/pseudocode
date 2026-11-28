/*
 * XREFs of sub_180218D2C @ 0x180218D2C
 * Callers:
 *     sub_1800CDAA0 @ 0x1800CDAA0 (sub_1800CDAA0.c)
 * Callees:
 *     sub_1800D87AC @ 0x1800D87AC (sub_1800D87AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180217F80 @ 0x180217F80 (sub_180217F80.c)
 *     sub_180218024 @ 0x180218024 (sub_180218024.c)
 *     sub_1802180E0 @ 0x1802180E0 (sub_1802180E0.c)
 *     sub_180218300 @ 0x180218300 (sub_180218300.c)
 *     sub_1802186F4 @ 0x1802186F4 (sub_1802186F4.c)
 *     sub_1802189E4 @ 0x1802189E4 (sub_1802189E4.c)
 *     sub_180218B54 @ 0x180218B54 (sub_180218B54.c)
 *     sub_180218E88 @ 0x180218E88 (sub_180218E88.c)
 */

__int64 __fastcall sub_180218D2C(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 800) & 0x20000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 544) )
    {
      v2 = sub_1800D87AC(*(IUnknown **)(a1 + 728), a2, 0LL, &v8);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v8->lpVtbl[2].Release)(v8, 0LL, &pv);
        if ( v2 >= 0 )
        {
          v2 = sub_1802180E0(a1, a2);
          if ( v2 >= 0 )
          {
            v2 = sub_180218024(a1, a2);
            if ( v2 >= 0 )
            {
              v2 = sub_180218300(a1, a2);
              if ( v2 >= 0 )
              {
                v2 = sub_180218B54(a1, a2);
                if ( v2 >= 0 )
                {
                  v2 = sub_180217F80(a1, a2);
                  if ( v2 >= 0 )
                  {
                    v2 = sub_1802189E4(a1, a2, (__int64)pv);
                    if ( v2 >= 0 )
                    {
                      v2 = sub_180218E88(a1, a2, pv);
                      if ( v2 >= 0 )
                        v2 = sub_1802186F4(a1, a2, v5);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
      }
    }
  }
  return (unsigned int)v2;
}
