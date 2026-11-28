/*
 * XREFs of sub_18005EEF0 @ 0x18005EEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     sub_1800BE038 @ 0x1800BE038 (sub_1800BE038.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005EEF0(__int64 a1)
{
  int *v1; // rax
  int v3; // ecx
  _QWORD *v4; // rbx
  int *v5; // rax
  int v6; // edi
  int v7; // ebp
  int v8; // ebp
  __int64 *v9; // rax
  __int64 *v10; // r14
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 40);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  v4 = sub_180049F60(v3);
  if ( !v4 )
    return (unsigned int)-2147467259;
  v5 = *(int **)(a1 + 40);
  v6 = 0;
  if ( v5 )
    v7 = *v5;
  else
    v7 = 0;
  v8 = v7 - 1;
  while ( v8 >= 0 )
  {
    v9 = (__int64 *)sub_180040E20(*(_QWORD *)(a1 + 40), v8);
    v12 = 0;
    v10 = v9;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)*v9 + 40LL))(*v9, &v12) >= 0 )
    {
      if ( v12 )
      {
        if ( (unsigned int)sub_18003EE20((__int64)v4, 0x7FFFFFFF, *v10) == -1 )
        {
          v6 = -2147024882;
          goto LABEL_13;
        }
        v6 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 8LL))(*v10);
      }
      else
      {
        sub_1800BE038(*(_QWORD *)(a1 + 16), L"DUIWorkItem", 0LL);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v10 + 16LL))(*v10);
      sub_18004C7D0(*(int **)(a1 + 40), v8);
    }
LABEL_13:
    --v8;
    if ( v6 < 0 )
      break;
  }
  sub_18005D5B0((__int64)v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1800557C0, a1);
  sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
  return (unsigned int)v6;
}
