/*
 * XREFs of ?Invoke@CBarrierPage@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69BFADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBarrierPage::Invoke(
        CBarrierPage *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // ebx

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  v9 = 0;
  if ( a2 != 252 )
    return -2147024809;
  (*(void (__thiscall **)(char *))(*((_DWORD *)this - 38) + 188))((char *)this - 152);
  return v9;
}
