/*
 * XREFs of sub_18007CD10 @ 0x18007CD10
 * Callers:
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_18007CD10(HWND a1)
{
  LPVOID v2; // rcx
  int v4; // ebx
  HWND *v5; // rax
  HWND *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  AcquireSRWLockExclusive(&stru_180702DD0);
  v2 = qword_1807055B8;
  if ( !qword_1807055B8 )
    goto LABEL_2;
  v4 = *(_DWORD *)qword_1807055B8 - 1;
  if ( v4 < 0 )
    goto LABEL_2;
  while ( 1 )
  {
    v5 = (HWND *)sub_180040E20((__int64)v2, v4);
    v6 = v5;
    if ( !v5 )
      goto LABEL_7;
    if ( !IsWindow(*v5) )
    {
      sub_18004C7D0((int *)qword_1807055B8, v4);
      goto LABEL_7;
    }
    if ( *v6 == *((HWND *)a1 + 79) && v6[1] == a1 )
      break;
LABEL_7:
    if ( --v4 < 0 )
      goto LABEL_2;
    v2 = qword_1807055B8;
  }
  v7 = sub_180040E20((__int64)qword_1807055B8, v4);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 8);
    sub_18004C7D0((int *)qword_1807055B8, v4);
    if ( !*(_DWORD *)qword_1807055B8 )
    {
      sub_1800C5110(qword_1807055B8);
      qword_1807055B8 = 0LL;
    }
  }
LABEL_2:
  ReleaseSRWLockExclusive(&stru_180702DD0);
  return sub_180034C18(&v8);
}
