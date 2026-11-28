/*
 * XREFs of sub_180498B80 @ 0x180498B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180124B04 @ 0x180124B04 (sub_180124B04.c)
 *     sub_180137E84 @ 0x180137E84 (sub_180137E84.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180498B80(__int64 a1, const ITEMIDLIST *a2, ITEMIDLIST *a3, unsigned int a4)
{
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, void *, void *, __int64 *); // rdi
  __int64 *v13; // rax
  int v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( sub_180137E84(dword_180704490) && !a2 && a3 )
  {
    v19 = 0LL;
    ppv = sub_180124B04(&v19);
    Instance = CoCreateInstance(&stru_180629AB0, 0LL, 4u, &stru_180623550, (LPVOID *)ppv);
    v10 = Instance;
    if ( Instance < 0 )
    {
      sub_1800D1940((int)retaddr, 1086, (int)"shell\\shell32\\pinnedlist.cpp", Instance);
LABEL_13:
      sub_18006AA60(&v19);
      return v10;
    }
    v18 = 0LL;
    v11 = v19;
    v12 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v19 + 24LL);
    v13 = sub_180124B04(&v18);
    v14 = v12(v11, &unk_18062AA40, &unk_18062C3E8, v13);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, ITEMIDLIST *, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, a3, a4);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v10 = 0;
        goto LABEL_12;
      }
      v15 = 1089;
    }
    else
    {
      v15 = 1088;
    }
    sub_1800D1940((int)retaddr, v15, (int)"shell\\shell32\\pinnedlist.cpp", v14);
LABEL_12:
    sub_18006AA60(&v18);
    goto LABEL_13;
  }
  v16 = sub_180497438((_QWORD *)(a1 - 24), a2, a3, a4, 0);
  v10 = v16;
  if ( v16 < 0 )
    sub_1800D1940((int)retaddr, 1094, (int)"shell\\shell32\\pinnedlist.cpp", v16);
  return v10;
}
