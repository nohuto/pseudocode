/*
 * XREFs of sub_1804C2E5C @ 0x1804C2E5C
 * Callers:
 *     sub_180018FA0 @ 0x180018FA0 (sub_180018FA0.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1804C2E38 @ 0x1804C2E38 (sub_1804C2E38.c)
 *     sub_1804CF990 @ 0x1804CF990 (sub_1804CF990.c)
 */

int __fastcall sub_1804C2E5C(__int64 a1)
{
  int v2; // esi
  int **v3; // rbx
  int *v4; // rcx
  int v5; // eax
  void *v6; // rax
  int result; // eax
  HWND v8; // rcx

  *(_QWORD *)a1 = &off_1805B1220;
  sub_1804C2E38((void **)(a1 + 40));
  v2 = 0;
  v3 = (int **)(a1 + 48);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v5 = *v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( v2 >= v5 )
      break;
    if ( sub_180049680(v4, v2) )
    {
      v6 = (void *)sub_180049680(*v3, v2);
      sub_1804CF990(v6);
    }
    ++v2;
  }
  sub_180014434((void **)(a1 + 48));
  result = sub_180034C40((__int64 *)(a1 + 24));
  v8 = *(HWND *)(a1 + 56);
  if ( v8 )
  {
    result = DestroyWindow(v8);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *v3 )
    return sub_180014434((void **)(a1 + 48));
  return result;
}
