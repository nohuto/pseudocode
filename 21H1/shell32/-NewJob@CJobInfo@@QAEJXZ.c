/*
 * XREFs of ?NewJob@CJobInfo@@QAEJXZ @ 0x69C3D5F6
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z @ 0x69C3D256 (-CreateJob@CEnumJobInfo@@QAEJPAUIClassFactory@@PAPAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z @ 0x69C3D31B (-CreateJob@CSearchJobInfo@@QAEJPAUIUnknown@@PBUMCENUMRESULTS@@PBGPAPAVCMCJob@@@Z.c)
 * Callees:
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 */

unsigned int __thiscall CJobInfo::NewJob(CJobInfo *this)
{
  unsigned int v2; // edi
  HANDLE EventW; // eax
  signed int LastError; // eax
  bool v5; // sf

  CJobInfo::Stop(this);
  v2 = 0;
  EventW = CreateEventW(0, 1, 0, 0);
  *((_DWORD *)this + 3) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
