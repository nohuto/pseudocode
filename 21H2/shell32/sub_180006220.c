/*
 * XREFs of sub_180006220 @ 0x180006220
 * Callers:
 *     sub_1800061E8 @ 0x1800061E8 (sub_1800061E8.c)
 *     sub_18002FE4C @ 0x18002FE4C (sub_18002FE4C.c)
 * Callees:
 *     sub_180004228 @ 0x180004228 (sub_180004228.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232118 @ 0x180232118 (sub_180232118.c)
 *     sub_180232FC0 @ 0x180232FC0 (sub_180232FC0.c)
 *     sub_180254484 @ 0x180254484 (sub_180254484.c)
 *     sub_180254720 @ 0x180254720 (sub_180254720.c)
 */

_BOOL8 __fastcall sub_180006220(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  BOOL v4; // edi
  char v10; // bl
  char v11; // bl
  int v12; // r14d
  int v13; // r14d
  _BYTE v14[16]; // [rsp+20h] [rbp-78h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+30h] [rbp-68h] BYREF
  _BYTE Parameter[24]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a1 && CountClipboardFormats() > 0 )
  {
    sub_1800BD4DC(v14, a3);
    sub_180232118(Parameter, 0);
    if ( (int)sub_180254720(&ppDataObj) >= 0 )
    {
      v10 = sub_180004228((__int64)ppDataObj, (unsigned __int16)word_18070072C, 5u);
      if ( Parameter[4] )
        v10 = 0;
      v11 = a2 & v10;
      v12 = sub_180254484(a1, ppDataObj, v11 & 3);
      v13 = sub_180254484(a1, ppDataObj, v11 & 4) | v12;
      if ( a4 )
        *a4 = v13;
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
      v4 = (a2 & v13) != 0;
    }
    sub_180232FC0(Parameter);
    sub_1800BCD90(v14);
  }
  return v4;
}
