/*
 * XREFs of sub_1804491FC @ 0x1804491FC
 * Callers:
 *     sub_18001AE08 @ 0x18001AE08 (sub_18001AE08.c)
 *     sub_180449010 @ 0x180449010 (sub_180449010.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180448DD0 @ 0x180448DD0 (sub_180448DD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804491FC(DirectUI::Element *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v3; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v4[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v5; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DirectUI::Element *v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v4[0] = retaddr;
  v4[1] = "shell\\shell32\\syncproviderrecyclebin.cpp";
  v4[2] = "SyncProviderRecycleBinLinksInit";
  v5 = 199;
  sub_180074260(dword_180705E88, 1u, 123);
  sub_180087AB0(&v2);
  result = sub_180448DD0(&v7);
  if ( (int)result < 0 )
    result = (__int64)sub_180202C24(result, (__int64)&v2, 0x9EA665u, (__int64)v4);
  if ( v2 )
  {
    result = v3;
    *(_DWORD *)(v2 + 16) = v3;
  }
  return result;
}
