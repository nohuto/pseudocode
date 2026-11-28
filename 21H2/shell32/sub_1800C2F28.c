/*
 * XREFs of sub_1800C2F28 @ 0x1800C2F28
 * Callers:
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C2F28(__int64 a1, char a2, IUnknown *a3, __int64 a4)
{
  HRESULT v6; // edi
  void *v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rdi
  void *v10; // r14
  ULONG (__stdcall *Release)(IUnknown *); // r15
  int v12; // eax
  unsigned int v13; // ebx
  void *v15; // rcx
  DWORD LastError; // ebx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v18; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  _BYTE v20[8]; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  if ( !a2
    || (*(_DWORD *)(a4 + 24) |= 1u,
        ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, _BYTE *))a3->lpVtbl[5].AddRef)(a3, &stru_180621120, v20) < 0) )
  {
LABEL_13:
    v9 = (_QWORD *)(a4 + 16);
    v10 = *(void **)(a4 + 16);
    Release = a3->lpVtbl[1].Release;
    if ( v10 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v10);
      SetLastError(LastError);
    }
    *v9 = 0LL;
    v12 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))Release)(a3, 2147581953LL, v9);
    v13 = v12;
    if ( v12 >= 0 )
      return 0LL;
    sub_1800D1940(retaddr, 324LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v12);
    return v13;
  }
  if ( (v20[0] & 0x10) != 0 )
    *(_DWORD *)(a4 + 24) |= 2u;
  pv = 0LL;
  ppidl = 0LL;
  v18 = 1;
  v6 = SHGetIDListFromObject(a3, &ppidl);
  if ( v18 )
  {
    v7 = pv;
    pv = ppidl;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( v6 >= 0 )
  {
    if ( (unsigned int)CFSFolder_IsCommonItem(pv) )
      *(_DWORD *)(a4 + 24) |= 4u;
    v8 = pv;
    pv = 0LL;
    if ( v8 )
      CoTaskMemFree(v8);
    goto LABEL_13;
  }
  sub_1800D1940(retaddr, 315LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v6);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)v6;
}
