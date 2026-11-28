/*
 * XREFs of OpenAs_RunDLLW @ 0x1801E9DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EAA7C @ 0x1801EAA7C (sub_1801EAA7C.c)
 *     sub_1801EAB20 @ 0x1801EAB20 (sub_1801EAB20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OpenAs_RunDLLW(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HRESULT v5; // esi
  int v6; // ebx
  _QWORD v8[2]; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+30h] [rbp-30h]
  __int64 (__fastcall **v10)(LPVOID); // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  v5 = sub_18008B750();
  pcRef = 0;
  ppunk = 0LL;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v10 = &off_1805D60D0;
  SetProcessReference(ppunk);
  v8[0] = a3;
  v8[1] = 0LL;
  v6 = 15;
  if ( PathIsURLW(a3) )
    v6 = 207;
  v9 = v6;
  sub_1801EAB20(a1, v8);
  sub_1801EAA7C(&v10);
  if ( !v5 )
    CoUninitialize();
  v10 = &off_1805C95B8;
  return sub_1801EAA7C(&v10);
}
