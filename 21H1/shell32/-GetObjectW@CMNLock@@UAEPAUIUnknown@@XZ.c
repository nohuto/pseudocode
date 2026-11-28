/*
 * XREFs of ?GetObjectW@CMNLock@@UAEPAUIUnknown@@XZ @ 0x69CE8C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IUnknown *__thiscall CMNLock::GetObjectW(CMNLock *this)
{
  return *((_DWORD *)this + 16) != 0 ? (struct IUnknown *)(*((_DWORD *)this + 16) + 120) : 0;
}
