/*
 * XREFs of sub_180280810 @ 0x180280810
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802862D8 @ 0x1802862D8 (sub_1802862D8.c)
 *     sub_1805389A8 @ 0x1805389A8 (sub_1805389A8.c)
 *     sub_180538F04 @ 0x180538F04 (sub_180538F04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180280810(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        int a3,
        _DWORD *a4)
{
  int v8; // edi
  HRESULT v9; // ebx
  __int64 v10; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[80]; // [rsp+C0h] [rbp-40h] BYREF

  *a4 = 2;
  v8 = 0;
  v13 = 0LL;
  if ( a2 )
  {
    v9 = (**a2)(a2, &stru_18061F048, &v13);
  }
  else
  {
    ppvOut = 0LL;
    v9 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
    if ( v9 >= 0 )
    {
      v8 = sub_1805389A8(ppvOut, &stru_180625B50);
      if ( !v8 )
        v9 = (*(__int64 (__fastcall **)(void *, const IID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
               ppvOut,
               &stru_18061F048,
               &v13);
    }
    sub_1800056F0((__int64 *)&ppvOut);
    if ( v8 )
      goto LABEL_18;
  }
  if ( v9 >= 0 )
  {
    if ( !(unsigned int)sub_180538F04(v13, a2 == 0LL) )
      goto LABEL_18;
    v8 = 0;
  }
  if ( (int)sub_180093F10((char *)SubKey, 64LL, (const char *)L"SyncCommands\\%ws", L"Shell") < 0
    || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 8u, (PHKEY)&ppvOut) )
  {
    goto LABEL_15;
  }
  if ( !RegEnumKeyW((HKEY)ppvOut, 0, Name, 0x50u) )
  {
    *a4 = 0;
    v8 = 1;
  }
  RegCloseKey((HKEY)ppvOut);
  if ( !v8 )
  {
LABEL_15:
    if ( a3 )
      v9 = sub_1802862D8(v10, *(_QWORD *)(a1 - 8), a4);
    else
      v9 = -2147483638;
  }
LABEL_18:
  sub_180006170(&v13);
  return (unsigned int)v9;
}
