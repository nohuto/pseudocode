/*
 * XREFs of ?_InitSetRoot@CRegSupportBuf@@MAEHPBG0@Z @ 0x69C65570
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

BOOL __thiscall CRegSupportBuf::_InitSetRoot(CRegSupportBuf *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  _WORD *v3; // esi
  int v4; // eax
  unsigned int v6; // [esp+0h] [ebp-8h]
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-4h]

  v3 = (_WORD *)((char *)this + 28);
  v4 = StringCchCopyW(260, (char *)this + 28, a2, v6, v9);
  if ( v4 >= 0 )
  {
    if ( a3 )
    {
      v4 = StringCchCatW(260, v3, L"\\", v7, v10);
      if ( v4 >= 0 )
        v4 = StringCchCatW(260, v3, a3, v8, v11);
    }
  }
  return v4 >= 0;
}
