/*
 * XREFs of ?Eval@CTaskCondition@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x698A8650
 * Callers:
 *     ?CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z @ 0x698A85FF (-CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0zq_EtwEventWriteTransfer@16 @ 0x69B09BA8 (_McTemplateU0zq_EtwEventWriteTransfer@16.c)
 */

int __stdcall CTaskCondition::Eval(CTaskCondition *this, enum tagCACHEDTASKCONDITION *a2, int a3, int *a4)
{
  int v4; // esi
  int v5; // ecx
  int v6; // ecx

  if ( a4 )
    v4 = *((_DWORD *)this + 4) != 0 ? 0 : -2147418113;
  else
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_17;
  if ( !a2 )
    goto LABEL_7;
  v5 = *((_DWORD *)this + 6);
  if ( v5 >= a3 )
    goto LABEL_17;
  v6 = *((_DWORD *)a2 + v5);
  if ( !v6 )
  {
LABEL_7:
    v4 = (*((int (__thiscall **)(_DWORD, _DWORD, int *))this + 4))(*((_DWORD *)this + 4), *((_DWORD *)this + 5), a4);
    if ( v4 >= 0 )
    {
      if ( a2 && !dword_6981EDCC[3 * *((_DWORD *)this + 6)] )
        *((_DWORD *)a2 + *((_DWORD *)this + 6)) = (*a4 == 0) + 1;
      goto LABEL_11;
    }
LABEL_17:
    *a4 = 0;
    return v4;
  }
  *a4 = v6 == 1;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer((&off_6981EDC8)[3 * *((_DWORD *)this + 6)], *a4);
  if ( *((_DWORD *)this + 2) )
    *a4 = *a4 == 0;
  return v4;
}
