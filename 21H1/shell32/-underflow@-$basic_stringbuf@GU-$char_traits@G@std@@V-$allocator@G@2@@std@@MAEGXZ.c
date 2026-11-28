/*
 * XREFs of ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGXZ @ 0x699A26F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int16 __thiscall std::basic_stringbuf<unsigned short>::underflow(int this)
{
  unsigned int v2; // esi
  unsigned int v4; // eax
  unsigned int v5; // ebx
  int v6; // esi
  int v7; // eax

  v2 = std::basic_streambuf<unsigned short>::gptr(this);
  if ( !v2 )
    return -1;
  if ( v2 < std::basic_streambuf<unsigned short>::egptr(this) )
    return *(_WORD *)v2;
  v4 = std::basic_streambuf<unsigned short>::pptr(this);
  v5 = v4;
  if ( !v4 || (*(_BYTE *)(this + 60) & 4) != 0 )
    return -1;
  if ( *(_DWORD *)(this + 56) >= v4 )
    v5 = *(_DWORD *)(this + 56);
  if ( v5 <= v2 )
    return -1;
  *(_DWORD *)(this + 56) = v5;
  v6 = std::basic_streambuf<unsigned short>::gptr(this);
  v7 = std::basic_streambuf<unsigned short>::eback(this);
  std::basic_streambuf<unsigned short>::setg(this, v7, v6, v5);
  return *(_WORD *)std::basic_streambuf<unsigned short>::gptr(this);
}
