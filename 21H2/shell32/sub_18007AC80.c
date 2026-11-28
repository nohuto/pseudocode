/*
 * XREFs of sub_18007AC80 @ 0x18007AC80
 * Callers:
 *     sub_1800749D0 @ 0x1800749D0 (sub_1800749D0.c)
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 * Callees:
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800C3BA4 @ 0x1800C3BA4 (sub_1800C3BA4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801332E4 @ 0x1801332E4 (sub_1801332E4.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18007AC80(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 952) )
  {
    if ( (unsigned __int8)sub_1800BF9EC(a1) )
    {
      v8[0] = retaddr;
      v8[1] = "shell\\shell32\\listviewhost.cpp";
      v8[2] = "ReleaseImageServices";
      v9 = 4271;
      LOBYTE(v2) = 1;
      sub_1800C3BA4(&unk_1807043E8, v2, 0LL);
      sub_180087AB0(&v6);
      v11 = a1;
      v3 = sub_1801332E4(a1, &v11);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
      }
      else
      {
        sub_1800D1940(retaddr, 4064LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v3);
        sub_1800D1940(retaddr, 4273LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v4);
      }
      if ( v4 < 0 )
        sub_180202C24((unsigned int)v4, &v6, 8278123LL, v8);
      if ( v6 )
        *(_DWORD *)(v6 + 16) = v7;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 952) + 152LL))(
      *(_QWORD *)(a1 + 952),
      *(unsigned int *)(a1 + 960));
    *(_DWORD *)(a1 + 960) = 0;
    v5 = *(_QWORD *)(a1 + 952);
    *(_QWORD *)(a1 + 952) = 0LL;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
