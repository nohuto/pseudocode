/*
 * XREFs of ?ContinueSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x10235310
 * Callers:
 *     <none>
 * Callees:
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

int __stdcall AppBarInvoker::ContinueSwipe(AppBarInvoker *this, unsigned int a2, struct tagPOINT a3)
{
  int v3; // ecx
  unsigned int v4; // eax

  v3 = 0;
  v4 = abs32(*((_DWORD *)this + 6) - a3.y);
  if ( *((_BYTE *)this + 28) )
    return v4 < 0xC;
  if ( v4 >= 0xC )
  {
    *((_BYTE *)this + 28) = 1;
    return AppBarInvoker::FireEvent((char *)this - 12, 0, 0);
  }
  return v3;
}
