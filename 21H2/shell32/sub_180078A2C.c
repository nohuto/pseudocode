/*
 * XREFs of sub_180078A2C @ 0x180078A2C
 * Callers:
 *     sub_180078720 @ 0x180078720 (sub_180078720.c)
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     sub_18044ECB0 @ 0x18044ECB0 (sub_18044ECB0.c)
 *     sub_1804539A8 @ 0x1804539A8 (sub_1804539A8.c)
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800C268C @ 0x1800C268C (sub_1800C268C.c)
 *     sub_1800C2C04 @ 0x1800C2C04 (sub_1800C2C04.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180078A2C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int *v4; // rcx
  int v7; // eax
  int v8; // r8d
  int v9; // edx
  int v10; // eax
  int v11; // edi
  _QWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // rcx

  *a3 = 0LL;
  v4 = *(int **)(a1 + 160);
  if ( v4 )
    v7 = *v4;
  else
    v7 = 0;
  v8 = *(_DWORD *)(a1 + 168);
  v9 = v7 + v8 - 1;
  if ( v4 )
    v10 = *v4;
  else
    v10 = 0;
  if ( v10 && (int)a2 >= v8 && (int)a2 <= v9 )
  {
    v11 = 0;
    v12 = (_QWORD *)sub_180040E20((__int64)v4, a2 - v8);
    v13 = *v12;
    if ( *v12
      || (v11 = sub_1800C2C04(a1, a2, v12), v11 >= 0)
      && (v11 = sub_1800C268C(*v12, a1 + 96, *(_QWORD *)(a1 + 864), v12 + 1), v11 >= 0)
      && (v13 = *v12) != 0 )
    {
      *a3 = v13;
      v14 = *v12;
LABEL_13:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 1096);
    if ( !v16 || *(_DWORD *)(a1 + 1112) != a2 )
      return (unsigned int)sub_1800C2C04(a1, a2, a3);
    v11 = sub_1800C268C(v16, a1 + 96, *(_QWORD *)(a1 + 864), a1 + 1104);
    if ( v11 >= 0 )
    {
      *a3 = *(_QWORD *)(a1 + 1096);
      v14 = *(_QWORD *)(a1 + 1096);
      goto LABEL_13;
    }
  }
  return (unsigned int)v11;
}
