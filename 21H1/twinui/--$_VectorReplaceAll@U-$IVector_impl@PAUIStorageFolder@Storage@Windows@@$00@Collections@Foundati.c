/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@PAUIStorageFolder@Storage@Windows@@$00@Collections@Foundation@Windows@@PAUIStorageFolder@Storage@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUIStorageFolder@Storage@Windows@@$00@123@IPAPAUIStorageFolder@Storage@3@@Z @ 0x10200985
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@U?$AggregateType@PAVJumpListItem@StartScreen@UI@Windows@@PAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@4@@Z @ 0x10202230 (-ReplaceAll@-$IVector_impl@U-$AggregateType@PAVJumpListItem@StartScreen@UI@Windows@@PAUIJumpList.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>,Windows::Storage::IStorageFolder *>(
        int a1,
        unsigned int a2,
        int a3)
{
  int result; // eax
  int v5; // edi
  int v6; // [esp+8h] [ebp-8h]

  result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
  if ( result >= 0 )
  {
    v5 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        result = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a1 + 52))(
                   *(_DWORD *)(*(_DWORD *)a1 + 52),
                   a1,
                   *(_DWORD *)(a3 + 4 * v5));
        v6 = result;
        if ( result < 0 )
          break;
        if ( ++v5 >= a2 )
          return result;
      }
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
      return v6;
    }
  }
  return result;
}
