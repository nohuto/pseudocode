/*
 * XREFs of ?Commit@CHandleStream@@UAGJK@Z @ 0x69C12990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHandleStream::Commit(CHandleStream *this, unsigned int a2)
{
  DWORD v2; // eax
  int result; // eax
  bool v4; // sf
  void *v5; // [esp-4h] [ebp-4h]

  v5 = (void *)*((_DWORD *)this + 2);
  if ( (*((_BYTE *)this + 32) & 2) != 0 )
    v2 = DavFlushFile(v5);
  else
    v2 = FlushFileBuffers(v5);
  if ( v2 )
    return 0;
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return -2147467259;
  return result;
}
