/*
 * XREFs of sub_1802B8200 @ 0x1802B8200
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800ABE14 @ 0x1800ABE14 (sub_1800ABE14.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8350 @ 0x1802B8350 (sub_1802B8350.c)
 */

__int64 __fastcall sub_1802B8200(__int64 a1, char a2, const WCHAR *a3, unsigned int a4, int *a5, UINT *a6)
{
  int v8; // ebx
  int *v9; // r15
  UINT *v10; // rdi
  int v11; // esi
  __int64 v12; // rdi
  int v13; // eax
  void (__fastcall *v14)(__int64, _QWORD); // rbx
  unsigned int CachedImageIndexW; // eax
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0;
  v8 = a1;
  if ( (a2 & 0x40) != 0 )
  {
    v9 = a5;
    v10 = a6;
    v11 = sub_1802B8350(a1, (_DWORD)a3, a4, (_DWORD)a5, (__int64)a6);
    if ( v11 >= 0 )
      Shell_GetCachedImageIndexW(a3, *v9, *v10);
  }
  else if ( (a2 & 0x20) != 0 )
  {
    sub_1802B8350(a1, (_DWORD)a3, a4, (_DWORD)a5, (__int64)a6);
    return (unsigned int)-2147483638;
  }
  else
  {
    v11 = sub_1800ABE14(*(LPCWSTR *)(a1 + 24), 1u, &v17);
    if ( v11 < 0 )
    {
      return (unsigned int)sub_1802B8350(v8, (_DWORD)a3, a4, (_DWORD)a5, (__int64)a6);
    }
    else
    {
      v12 = v17;
      *a6 = 4;
      v13 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v12 + 200LL))(v12, a3, a4);
      *a5 = v13;
      v14 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 288LL);
      CachedImageIndexW = Shell_GetCachedImageIndexW(a3, v13, 0);
      v14(v12, CachedImageIndexW);
      sub_1800AB7BC(v12);
    }
  }
  return (unsigned int)v11;
}
