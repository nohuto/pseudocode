/*
 * XREFs of sub_1800655C0 @ 0x1800655C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180080F1C @ 0x180080F1C (sub_180080F1C.c)
 *     sub_180083C1C @ 0x180083C1C (sub_180083C1C.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800655C0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 856) )
    return 2147942421LL;
  if ( (unsigned __int8)sub_1800BF9EC(a1 - 80) )
  {
    v8[0] = retaddr;
    v8[1] = "shell\\shell32\\listviewhost.cpp";
    v8[2] = "OnSettingsSave";
    v9 = 2402;
    sub_180087AB0(&v6);
    sub_180080F1C(a1 + 384, a2);
    v4 = sub_180083C1C(a1 + 136);
    v5 = v4;
    if ( v4 >= 0 )
      v5 = 0;
    else
      sub_1800D1940(retaddr, 98LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v4);
    if ( v5 >= 0 )
      v5 = 0;
    else
      sub_1800D1940(retaddr, 2404LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
    if ( v5 < 0 )
      sub_180202C24((unsigned int)v5, &v6, 3261926LL, v8);
    if ( v6 )
      *(_DWORD *)(v6 + 16) = v7;
    if ( v5 < 0 )
    {
      sub_1800D1940(retaddr, 2407LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v5);
      return (unsigned int)v5;
    }
    if ( *(_BYTE *)(a1 + 713) )
    {
      *(_BYTE *)(a1 + 713) = 0;
      KillTimer(*(HWND *)(a1 + 784), 1uLL);
    }
  }
  return 0LL;
}
