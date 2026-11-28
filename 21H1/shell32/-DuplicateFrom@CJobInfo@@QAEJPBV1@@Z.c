/*
 * XREFs of ?DuplicateFrom@CJobInfo@@QAEJPBV1@@Z @ 0x69C3D46B
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256 (-CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B (-CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CJobInfo::DuplicateFrom(CJobInfo *this, const struct CJobInfo *a2)
{
  unsigned int v3; // ebx
  HANDLE *v4; // esi
  HANDLE CurrentProcess; // eax
  void *v6; // esi
  void *v7; // edi
  HANDLE v8; // eax
  signed int LastError; // eax
  bool v10; // sf

  v3 = 0;
  v4 = (HANDLE *)((char *)this + 12);
  if ( *((_DWORD *)this + 3) )
  {
    CloseHandle(*v4);
    *v4 = 0;
  }
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  CurrentProcess = GetCurrentProcess();
  v6 = (void *)*((_DWORD *)a2 + 3);
  v7 = CurrentProcess;
  v8 = GetCurrentProcess();
  if ( !DuplicateHandle(v8, v6, v7, (LPHANDLE)this + 3, 0, 1, 2u) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      return -2147467259;
  }
  return v3;
}
