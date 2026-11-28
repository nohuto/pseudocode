/*
 * XREFs of sub_180316A58 @ 0x180316A58
 * Callers:
 *     sub_180316A40 @ 0x180316A40 (sub_180316A40.c)
 *     sub_18031A050 @ 0x18031A050 (sub_18031A050.c)
 *     sub_180342060 @ 0x180342060 (sub_180342060.c)
 *     sub_18038979C @ 0x18038979C (sub_18038979C.c)
 *     sub_1803AA0A0 @ 0x1803AA0A0 (sub_1803AA0A0.c)
 *     sub_1803D4570 @ 0x1803D4570 (sub_1803D4570.c)
 *     sub_1803D9E10 @ 0x1803D9E10 (sub_1803D9E10.c)
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 *     sub_1803F2060 @ 0x1803F2060 (sub_1803F2060.c)
 *     sub_18053B2D0 @ 0x18053B2D0 (sub_18053B2D0.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531BF0 @ 0x180531BF0 (sub_180531BF0.c)
 */

__int64 __fastcall sub_180316A58(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  void *v4; // r15
  unsigned int v8; // ebx
  void *v9; // r14
  unsigned __int16 *v10; // rcx
  __int64 v11; // r13
  int v12; // eax
  unsigned __int16 *v13; // rcx
  int v14; // eax
  HRESULT v15; // ebx
  int v16; // eax
  _WORD *v18; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+38h] [rbp-41h]
  VARIANT var2; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v22[24]; // [rsp+70h] [rbp-9h] BYREF

  v4 = 0LL;
  v19 = a2;
  v8 = -2147024809;
  if ( a3 && a4 && *a3 && *a4 )
  {
    if ( a3 == a4 )
      return 0;
    v18 = 0LL;
    v9 = 0LL;
    if ( (unsigned int)sub_180015DE8(a3) )
    {
      v11 = (__int64)a3;
    }
    else
    {
      v12 = sub_18004BD04(v10, (__int64 *)&v18);
      v9 = v18;
      v8 = v12;
      v11 = (__int64)v18;
      if ( v12 < 0 )
        return v8;
    }
    v18 = 0LL;
    if ( (unsigned int)sub_180015DE8(a4) )
    {
      v18 = a4;
    }
    else
    {
      v14 = sub_18004BD04(v13, (__int64 *)&v18);
      v4 = v18;
      v8 = v14;
      if ( v14 < 0 )
      {
LABEL_30:
        CoTaskMemFree(v9);
        return v8;
      }
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, (unsigned __int16)v19, v22);
    if ( (v8 & 0x80000000) == 0 )
    {
      v15 = 0;
      if ( (unsigned int)SHCORE_192(25LL) )
        v15 = sub_18008B750();
      if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, v11, v22, &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      if ( (*(int (__fastcall **)(__int64, _WORD *, _BYTE *, VARIANT *))(*(_QWORD *)a1 + 136LL))(a1, v18, v22, &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)SHCORE_192(25LL) && !v15 )
        CoUninitialize();
      v16 = VariantCompare(&var1, &var2);
      if ( v16 )
      {
        if ( v16 >= 0 )
          v8 = v16 > 0;
        else
          v8 = 0xFFFF;
      }
      else
      {
        v8 = sub_180531BF0(a1, a3, a4, v19);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    CoTaskMemFree(v4);
    goto LABEL_30;
  }
  return v8;
}
