/*
 * XREFs of ?_AddData@CProgressTimer@@AAEX_K0@Z @ 0x69BC0DB4
 * Callers:
 *     ?SetProgress@CProgressTimer@@UAGJ_K0@Z @ 0x69BC0530 (-SetProgress@CProgressTimer@@UAGJ_K0@Z.c)
 * Callees:
 *     _McTemplateU0xx_EtwEventWriteTransfer@24 @ 0x69BC4D75 (_McTemplateU0xx_EtwEventWriteTransfer@24.c)
 */

void __thiscall CProgressTimer::_AddData(CProgressTimer *this, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // edx

  v3 = *((_DWORD *)this + 2008);
  if ( v3 < 0x1F4 )
    *((_DWORD *)this + 2008) = v3 + 1;
  v4 = (*((_DWORD *)this + 2009) + 1) % 0x1F4u;
  *((_DWORD *)this + 2009) = v4;
  *((_QWORD *)this + 2 * v4 + 4) = a2;
  *((_QWORD *)this + 2 * *((_DWORD *)this + 2009) + 5) = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0xx_EtwEventWriteTransfer(a3, HIDWORD(a3), a2, HIDWORD(a2));
}
