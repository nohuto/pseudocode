/*
 * XREFs of ?Invoke@CManageLibraryLocationBase@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C9F870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CManageLibraryLocationBase::Invoke(
        CManageLibraryLocationBase *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int result; // eax

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  result = 0;
  if ( a2 != 210 )
    return -2147352573;
  if ( !*((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 4) = 1;
    *((_DWORD *)this + 7) = 1;
    (*(void (__thiscall **)(char *))(*((_DWORD *)this - 2) + 24))((char *)this - 8);
    result = 0;
  }
  if ( a7 )
  {
    a7->vt = 11;
    a7->iVal = -1;
  }
  return result;
}
