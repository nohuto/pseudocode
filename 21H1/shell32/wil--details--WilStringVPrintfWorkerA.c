/*
 * XREFs of wil::details::WilStringVPrintfWorkerA @ 0x699821C2
 * Callers:
 *     ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x69A1E587 (-StringCchPrintfA@details@wil@@YAJPADIPBDZZ.c)
 * Callees:
 *     __vsnprintf_s @ 0x6997CF3A (__vsnprintf_s.c)
 */

int __fastcall wil::details::WilStringVPrintfWorkerA(char *Buffer, int BufferCount, int a3, size_t MaxCount)
{
  unsigned int v4; // esi
  int v6; // ebx
  int v7; // eax
  size_t v9; // [esp-10h] [ebp-1Ch]
  const char *v10; // [esp+0h] [ebp-Ch]
  va_list v11; // [esp+4h] [ebp-8h]

  v4 = BufferCount - 1;
  v6 = 0;
  HIDWORD(v9) = BufferCount - 1;
  LODWORD(v9) = BufferCount;
  v7 = _vsnprintf_s(Buffer, v9, MaxCount, v10, v11);
  if ( v7 < 0 || v7 > v4 )
  {
    Buffer[v4] = 0;
    return -2147024774;
  }
  else if ( v7 == v4 )
  {
    Buffer[v4] = 0;
  }
  return v6;
}
