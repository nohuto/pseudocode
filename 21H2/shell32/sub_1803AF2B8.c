/*
 * XREFs of sub_1803AF2B8 @ 0x1803AF2B8
 * Callers:
 *     sub_1803AF4F0 @ 0x1803AF4F0 (sub_1803AF4F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805383AC @ 0x1805383AC (sub_1805383AC.c)
 */

__int64 __fastcall sub_1803AF2B8(
        __int64 a1,
        HMENU a2,
        __int64 a3,
        UINT a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7)
{
  unsigned int v10; // ebx
  const WCHAR *lpNewItem; // rax
  WCHAR *v12; // rdi

  v10 = -2147467259;
  lpNewItem = (const WCHAR *)sub_1805383AC(a6);
  v12 = (WCHAR *)lpNewItem;
  if ( lpNewItem )
  {
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)a3 + 32LL))(
              a3,
              a5,
              lpNewItem,
              a7);
    }
    else if ( a2 )
    {
      InsertMenuW(a2, a4, (8 * (a7 & 1)) | 0x400, (int)a5, lpNewItem);
      v10 = 0;
    }
    LocalFree(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
