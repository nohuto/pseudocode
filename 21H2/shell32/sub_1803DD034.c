/*
 * XREFs of sub_1803DD034 @ 0x1803DD034
 * Callers:
 *     sub_1803DC650 @ 0x1803DC650 (sub_1803DC650.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DCD40 @ 0x1803DCD40 (sub_1803DCD40.c)
 */

__int64 __fastcall sub_1803DD034(__int64 a1, __int64 a2, const PROPVARIANT *a3)
{
  int v5; // ebx
  BSTR v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rbx
  char *v9; // rax
  BSTR pbstrOut; // [rsp+30h] [rbp-1E8h] BYREF
  char v12[200]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v13[200]; // [rsp+108h] [rbp-110h] BYREF
  __int16 v14; // [rsp+1D0h] [rbp-48h]

  v5 = sub_1803DCD40(a1, a2, v12);
  if ( !v5 )
  {
    v5 = PropVariantToBSTR(a3, &pbstrOut);
    if ( v5 >= 0 )
    {
      v6 = pbstrOut;
      if ( !v14 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( pbstrOut[v7] );
        v8 = v7 + 7;
        v9 = (char *)LocalAlloc(0x40u, 2 * v8);
        v6 = (BSTR)v9;
        if ( v9 )
          v5 = sub_180093F10(v9, v8, (const char *)L"%d,%s", a3->vt, pbstrOut);
        else
          v5 = -2147287032;
      }
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *, __int64, BSTR))(**(_QWORD **)(a1 + 152) + 80LL))(
               *(_QWORD *)(a1 + 152),
               v12,
               v13,
               1LL,
               v6);
      if ( v6 != pbstrOut )
        LocalFree(v6);
      SysFreeString(pbstrOut);
    }
  }
  return (unsigned int)v5;
}
