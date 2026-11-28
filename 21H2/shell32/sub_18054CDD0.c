/*
 * XREFs of sub_18054CDD0 @ 0x18054CDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18054C0C0 @ 0x18054C0C0 (sub_18054C0C0.c)
 *     sub_180551F0C @ 0x180551F0C (sub_180551F0C.c)
 */

__int64 __fastcall sub_18054CDD0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // r14d
  __int64 v6; // rdi
  int v7; // ebp
  UINT MenuItemID; // eax
  int v11; // eax
  unsigned int v12; // r15d
  void *v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v6 = a3;
  v7 = a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147500035LL;
  }
  if ( !a3 || *(_DWORD *)(a1 + 28) >= (unsigned int)GetMenuItemCount(*(HMENU *)(*(_QWORD *)(a1 + 32) + 88LL)) )
    return 1LL;
  while ( 1 )
  {
    v12 = *(_DWORD *)(a1 + 28);
    if ( v12 >= GetMenuItemCount(*(HMENU *)(*(_QWORD *)(a1 + 32) + 88LL)) || !v7 )
      break;
    MenuItemID = GetMenuItemID(*(HMENU *)(*(_QWORD *)(a1 + 32) + 88LL), v12);
    v11 = sub_18054C0C0(*(_QWORD *)(a1 + 32), MenuItemID, &v13);
    if ( v11 >= 0 && *(_DWORD *)(a1 + 16) )
      v11 = sub_180551F0C(&v13);
    ++*(_DWORD *)(a1 + 28);
    if ( v11 >= 0 )
    {
      ++v4;
      *(_QWORD *)(v6 + 8) = v13;
      *(_WORD *)v6 = 9;
      v6 += 24LL;
      --v7;
    }
  }
  if ( a4 )
    *a4 = v4;
  return 0LL;
}
