/*
 * XREFs of ?_CompareTimestamp@CBackstackAppSort@@IBEHPAUIBackstackApp@@0@Z @ 0x101D5F9C
 * Callers:
 *     ?Compare@CBackstackAppSort@@QBEHABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x101D512C (-Compare@CBackstackAppSort@@QBEHABV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

LONG __thiscall CBackstackAppSort::_CompareTimestamp(
        CBackstackAppSort *this,
        struct IBackstackApp *a2,
        struct IBackstackApp *a3)
{
  FILETIME FileTime1; // [esp+4h] [ebp-10h] BYREF
  FILETIME FileTime2; // [esp+Ch] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, struct IBackstackApp *, FILETIME *))(*(_DWORD *)a2 + 12))(
    *(_DWORD *)(*(_DWORD *)a2 + 12),
    a2,
    &FileTime2);
  (*(void (__thiscall **)(_DWORD, struct IBackstackApp *, FILETIME *))(*(_DWORD *)a3 + 12))(
    *(_DWORD *)(*(_DWORD *)a3 + 12),
    a3,
    &FileTime1);
  return CompareFileTime(&FileTime1, &FileTime2);
}
