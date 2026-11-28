/*
 * XREFs of ?SetRestoreRect@ApplicationViewOperation@@UAGJUtagRECT@@@Z @ 0x100D0F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::SetRestoreRect(ApplicationViewOperation *this, struct tagRECT a2)
{
  *((_BYTE *)this + 52) = 1;
  *(struct tagRECT *)((char *)this + 56) = a2;
  return 0;
}
