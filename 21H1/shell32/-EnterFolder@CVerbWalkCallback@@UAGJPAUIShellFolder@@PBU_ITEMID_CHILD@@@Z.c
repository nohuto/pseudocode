/*
 * XREFs of ?EnterFolder@CVerbWalkCallback@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A98060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CVerbWalkCallback::EnterFolder(
        CVerbWalkCallback *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  int result; // eax

  if ( (*((_DWORD *)this + 2) & 0x8000) != 0 && *((_DWORD *)this + 3) )
    return -2147467259;
  if ( (*((_DWORD *)this + 2) & 0x8008) != 0x8008 )
    return 0;
  result = 1;
  *((_DWORD *)this + 3) = 1;
  return result;
}
