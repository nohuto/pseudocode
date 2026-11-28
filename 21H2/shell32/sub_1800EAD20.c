/*
 * XREFs of sub_1800EAD20 @ 0x1800EAD20
 * Callers:
 *     sub_1800ED3F0 @ 0x1800ED3F0 (sub_1800ED3F0.c)
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 *     sub_1803DEAC0 @ 0x1803DEAC0 (sub_1803DEAC0.c)
 * Callees:
 *     sub_180075B80 @ 0x180075B80 (sub_180075B80.c)
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     sub_1800EBE24 @ 0x1800EBE24 (sub_1800EBE24.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EAD20(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+54h] [rbp-Ch] BYREF

  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v10, &v11);
    if ( v2 < 0 )
    {
LABEL_9:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)v2;
    }
    v3 = 63001;
    if ( v10 )
    {
      if ( v10 <= 2 )
        goto LABEL_19;
      if ( v10 == 4 )
      {
        v3 = 62998;
        goto LABEL_7;
      }
      if ( v10 == 3 )
      {
        v3 = 63000;
      }
      else
      {
        if ( v10 == 5 )
          goto LABEL_19;
        if ( v10 != 6 )
        {
          if ( v10 != 7 )
          {
            if ( v10 == 8 )
              v3 = 63011;
            goto LABEL_7;
          }
LABEL_19:
          if ( v11 != 256 )
          {
            if ( v11 < 96 )
              v3 = (v11 < 48) + 63009;
            else
              v3 = 63008;
          }
          goto LABEL_7;
        }
        v3 = 62999;
      }
    }
LABEL_7:
    *(_DWORD *)(a1 + 272) = v3;
    sub_18007A610(a1, &v7);
    sub_180077624(v7, 0x31u, (int *)&v6);
    v2 = sub_180075B80((__int64)hInstance, v3, v6, v6, (__int64)&v9);
    if ( v2 >= 0 )
      sub_1800EBE24(a1, v4, v9);
    goto LABEL_9;
  }
  return (unsigned int)v2;
}
