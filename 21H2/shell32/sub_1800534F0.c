/*
 * XREFs of sub_1800534F0 @ 0x1800534F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005356C @ 0x18005356C (sub_18005356C.c)
 *     sub_18010F210 @ 0x18010F210 (sub_18010F210.c)
 */

__int64 __fastcall sub_1800534F0(__int64 a1, int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  bool v5; // zf

  v2 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_10:
    LOBYTE(v2) = v5;
    sub_18010F210(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v4 + 16) )
  {
    SetEvent(*(HANDLE *)(v4 + 16));
    v4 = *(_QWORD *)(a1 + 16);
  }
  sub_18005356C(v4);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
