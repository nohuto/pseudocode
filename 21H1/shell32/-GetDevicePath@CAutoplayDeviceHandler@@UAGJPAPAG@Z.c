/*
 * XREFs of ?GetDevicePath@CAutoplayDeviceHandler@@UAGJPAPAG@Z @ 0x69B4E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::GetDevicePath(CAutoplayDeviceHandler *this, unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // edx
  unsigned int v3; // kr00_4

  if ( *((_DWORD *)this + 138) )
    v2 = (const unsigned __int16 *)*((_DWORD *)this + 139);
  else
    v2 = (const unsigned __int16 *)((char *)this + 24);
  v3 = wcslen(v2);
  return _AllocStringWorker<CTCoAllocPolicy>(v2, v3, v3, (char **)a2);
}
