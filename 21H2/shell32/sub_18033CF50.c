/*
 * XREFs of sub_18033CF50 @ 0x18033CF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18033D4AC @ 0x18033D4AC (sub_18033D4AC.c)
 *     sub_18033D768 @ 0x18033D768 (sub_18033D768.c)
 */

signed int __fastcall sub_18033CF50(__int64 a1, IUnknown *a2)
{
  HMODULE LibraryW; // rax
  signed int result; // eax
  __int64 v6; // rcx

  if ( *(_QWORD *)(a1 + 96) || (LibraryW = LoadLibraryW(L"msftedit.dll"), (*(_QWORD *)(a1 + 96) = LibraryW) != 0LL) )
  {
    result = sub_18033D4AC(a1, a1 + 32);
    if ( result >= 0 )
    {
      if ( *(_DWORD *)(a1 + 20) || (result = sub_18033D768(v6, a2, a1 + 24), result >= 0) )
      {
        IUnknown_Set((IUnknown **)(a1 + 80), a2);
        result = 0;
      }
    }
  }
  else
  {
    result = sub_1800B4744();
  }
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}
