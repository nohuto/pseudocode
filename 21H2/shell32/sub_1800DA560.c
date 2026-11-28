/*
 * XREFs of sub_1800DA560 @ 0x1800DA560
 * Callers:
 *     sub_1800DA4CC @ 0x1800DA4CC (sub_1800DA4CC.c)
 * Callees:
 *     sub_1800DA614 @ 0x1800DA614 (sub_1800DA614.c)
 *     sub_1800DA704 @ 0x1800DA704 (sub_1800DA704.c)
 *     sub_180531514 @ 0x180531514 (sub_180531514.c)
 */

__int64 __fastcall sub_1800DA560(int a1, BOOL a2, _QWORD *a3)
{
  int v3; // ebx
  const wchar_t *v5; // rcx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v5 = L"AU";
    return (unsigned int)sub_1800DA614(v5);
  }
  if ( !CheckTokenMembership(0LL, &unk_180622F30, &IsMember) || IsMember )
  {
    v3 = -2147467259;
    goto LABEL_11;
  }
  v3 = sub_1800DA704((LPWSTR *)&hMem);
  if ( v3 < 0 )
  {
LABEL_11:
    if ( !(unsigned int)sub_180531514() )
      return (unsigned int)v3;
    v5 = L"SY";
    return (unsigned int)sub_1800DA614(v5);
  }
  v3 = sub_1800DA614(hMem);
  LocalFree(hMem);
  return (unsigned int)v3;
}
