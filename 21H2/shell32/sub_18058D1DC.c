/*
 * XREFs of sub_18058D1DC @ 0x18058D1DC
 * Callers:
 *     sub_18058C0F8 @ 0x18058C0F8 (sub_18058C0F8.c)
 *     sub_18058D164 @ 0x18058D164 (sub_18058D164.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ILSaveToStream @ 0x180297210 (ILSaveToStream.c)
 *     sub_1803C5180 @ 0x1803C5180 (sub_1803C5180.c)
 */

__int64 __fastcall sub_18058D1DC(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  int v6; // ebx
  __int64 v7; // rsi
  char *v8; // rax
  char *v9; // rdi
  LPSTREAM ppstm; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF
  BSTR pbstrOut; // [rsp+88h] [rbp+20h] BYREF

  v6 = CreateStreamOnHGlobal(0LL, 1, &ppstm);
  if ( v6 >= 0 )
  {
    v6 = ILSaveToStream(ppstm, a3);
    if ( v6 >= 0 )
    {
      propvar.vt = 66;
      propvar.hVal.QuadPart = (LONGLONG)ppstm;
      v6 = PropVariantToBSTR(&propvar, &pbstrOut);
      if ( v6 >= 0 )
      {
        v7 = SysStringLen(pbstrOut) + 19LL;
        v8 = (char *)sub_180114E20(saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v6 = sub_180093F10(v8, v7, (const char *)L"%s=%s\n", a2, pbstrOut);
          if ( v6 >= 0 )
            v6 = sub_1803C5180(a1, v9);
          sub_180069DF0(v9);
        }
        SysFreeString(pbstrOut);
      }
    }
    ((void (__fastcall *)(LPSTREAM))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v6;
}
