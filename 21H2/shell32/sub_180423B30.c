/*
 * XREFs of sub_180423B30 @ 0x180423B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18042254C @ 0x18042254C (sub_18042254C.c)
 *     sub_1804226BC @ 0x1804226BC (sub_1804226BC.c)
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 *     sub_1804238A0 @ 0x1804238A0 (sub_1804238A0.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 */

__int64 __fastcall sub_180423B30(LPUNKNOWN pUnk, _DWORD *a2)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  *a2 = 0;
  sub_18042254C((__int64)v6, (__int64)"TaskServerStop");
  v6[0] = off_1805E8F58;
  sub_1804238A0((__int64)v6);
  sub_180034C40((__int64 *)&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    v3 = CoDisconnectObject(pUnk, 0);
    if ( v3 < 0 )
      sub_180121B74((int)retaddr, 176, (int)"shell\\shell32\\createobjecttask.cpp", v3);
    v4 = CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    if ( v4 < 0 )
      sub_180121B74((int)retaddr, 177, (int)"shell\\shell32\\createobjecttask.cpp", v4);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  sub_18042394C((__int64)v6);
  v6[0] = off_1805E8F58;
  sub_180422D8C(v6);
  sub_1804226BC((__int64)v6);
  return 0LL;
}
