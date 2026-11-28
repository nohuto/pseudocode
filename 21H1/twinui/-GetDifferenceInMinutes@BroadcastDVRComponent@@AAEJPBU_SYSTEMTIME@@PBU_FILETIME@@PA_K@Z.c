/*
 * XREFs of ?GetDifferenceInMinutes@BroadcastDVRComponent@@AAEJPBU_SYSTEMTIME@@PBU_FILETIME@@PA_K@Z @ 0x101DA445
 * Callers:
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z @ 0x100F5784 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AAEJPAK0@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __aulldiv @ 0x10127C40 (__aulldiv.c)
 */

int __thiscall BroadcastDVRComponent::GetDifferenceInMinutes(
        BroadcastDVRComponent *this,
        const struct _SYSTEMTIME *lpSystemTime,
        const struct _FILETIME *a3,
        unsigned __int64 *a4)
{
  int v4; // edx
  void *v6; // [esp+0h] [ebp-14h]
  const char *v7; // [esp+4h] [ebp-10h]
  const char *v8; // [esp+8h] [ebp-Ch]
  _FILETIME FileTime; // [esp+Ch] [ebp-8h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !lpSystemTime )
  {
    v4 = 1110;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (void *)0x80004003,
      (unsigned int)v6,
      v7,
      (int)v8);
    return -2147467261;
  }
  if ( !a3 )
  {
    v4 = 1111;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v4 = 1112;
    goto LABEL_3;
  }
  if ( !SystemTimeToFileTime(lpSystemTime, &FileTime) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v6,
             (unsigned int)v7,
             v8);
  *a4 = (*(_QWORD *)&FileTime - *(_QWORD *)a3) / 0x23C34600uLL;
  return 0;
}
