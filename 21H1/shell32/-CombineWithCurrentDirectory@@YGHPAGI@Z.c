/*
 * XREFs of ?CombineWithCurrentDirectory@@YGHPAGI@Z @ 0x69A7D38B
 * Callers:
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall CombineWithCurrentDirectory(WCHAR *this)
{
  DWORD CurrentDirectoryW; // eax
  size_t v4; // [esp-Ch] [ebp-220h]
  const WCHAR *v5; // [esp+0h] [ebp-214h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( !this )
    return 0;
  CurrentDirectoryW = GetCurrentDirectoryW(0x104u, Buffer);
  if ( !CurrentDirectoryW || CurrentDirectoryW > 0x104 )
    return 0;
  HIDWORD(v4) = Buffer;
  LODWORD(v4) = 260;
  return PathCchCombine(this, v4, this, v5) >= 0;
}
