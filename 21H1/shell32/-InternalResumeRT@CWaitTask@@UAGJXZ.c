/*
 * XREFs of ?InternalResumeRT@CWaitTask@@UAGJXZ @ 0x69AB39B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWaitTask::InternalResumeRT(CWaitTask *this)
{
  DWORD v1; // eax

  v1 = WaitForMultipleObjects(*((_DWORD *)this + 11), (const HANDLE *)this + 12, 0, 0xFFFFFFFF);
  *((_DWORD *)this + 75) = v1;
  if ( v1 < *((_DWORD *)this + 11) && v1 )
    SetEvent(*((HANDLE *)this + 76));
  *((_DWORD *)this + 11) = 0;
  return 0;
}
