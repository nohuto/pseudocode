/*
 * XREFs of sub_18040FD04 @ 0x18040FD04
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18040E3AC @ 0x18040E3AC (sub_18040E3AC.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_180410030 @ 0x180410030 (sub_180410030.c)
 *     sub_180411990 @ 0x180411990 (sub_180411990.c)
 *     sub_180411A30 @ 0x180411A30 (sub_180411A30.c)
 */

__int64 __fastcall sub_18040FD04(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  unsigned __int16 v9; // r8
  __int64 result; // rax
  void *v11; // [rsp+20h] [rbp-18h]

  sub_180411990(a1, 16922LL);
  v5 = sub_180410030(*(unsigned int *)(a1 + 28), v4);
  v6 = *(_QWORD *)(a1 + 36) - 66LL;
  if ( *(_QWORD *)(a1 + 36) == 66LL )
    v6 = *(_QWORD *)(a1 + 44);
  if ( !v6 )
    goto LABEL_8;
  v7 = *(_QWORD *)(a1 + 36) - 65LL;
  if ( *(_QWORD *)(a1 + 36) == 65LL )
    v7 = *(_QWORD *)(a1 + 44);
  if ( v7 )
    v8 = *(_DWORD *)(a1 + 32) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v8 = *(_DWORD *)(a1 + 32) != 0 ? 17112 : 17105;
  LocalFree(*(HLOCAL *)(a1 + 216));
  result = sub_180013534(
             qword_180703200,
             (unsigned int)(v8 + v5),
             v9,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v11,
             (char *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    sub_180411A30(a1, a2[3], a2[4], 0, -1);
    if ( a2[7] )
      sub_18040E488(a1);
    result = sub_18040E3AC(a1, a2[8], (__int64)(a2 + 9));
  }
  *(_DWORD *)(a1 + 124) = 1;
  return result;
}
