/*
 * XREFs of sub_1805375A0 @ 0x1805375A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802835B0 @ 0x1802835B0 (sub_1802835B0.c)
 *     sub_180537518 @ 0x180537518 (sub_180537518.c)
 *     sub_180537AEC @ 0x180537AEC (sub_180537AEC.c)
 */

__int64 __fastcall sub_1805375A0(LPVOID a1)
{
  int v1; // edi
  HRESULT InterfaceAndReleaseStream; // eax
  __int64 v4; // rcx
  LPBC v5; // rdx
  IUnknown *v7; // [rsp+70h] [rbp+28h] BYREF
  LPBC v8; // [rsp+78h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+40h] BYREF

  v1 = *((_DWORD *)a1 + 16);
  if ( v1 >= 0 )
  {
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &stru_18061F048, &ppv);
    *(_QWORD *)a1 = 0LL;
    v1 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v5 = 0LL;
      v8 = 0LL;
      if ( *((_QWORD *)a1 + 3) )
      {
        sub_180537518(v4, *((_QWORD *)a1 + 3), &v8);
        v5 = v8;
      }
      v7 = 0LL;
      v1 = (*(__int64 (__fastcall **)(LPVOID, LPBC, void *, const IID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             v5,
             &unk_180620D70,
             &stru_18061F440,
             &v7);
      if ( v1 >= 0 )
      {
        v1 = sub_1802835B0(
               *((_QWORD *)a1 + 3),
               *((IUnknown **)a1 + 7),
               v7,
               *((_DWORD *)a1 + 8),
               *((_DWORD *)a1 + 9),
               *((const CHAR **)a1 + 2),
               *((const WCHAR **)a1 + 5),
               (_QWORD *)a1 + 6);
        ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
      }
      sub_180034C40((__int64 *)&v8);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( IUnknown_QueryService(*((IUnknown **)a1 + 7), &stru_180677CF0, &stru_180673C00, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, (unsigned int)v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v1 >= 0 )
    sub_180537AEC();
  sub_180034C18((__int64 *)a1 + 7);
  sub_180034C40((__int64 *)a1);
  sub_180034C40((__int64 *)a1 + 1);
  CoTaskMemFree(*((LPVOID *)a1 + 2));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(a1);
  return 0LL;
}
