/*
 * XREFs of ?CPL_EvalCondition@@YGHPAUITaskCondition@@PAW4tagCACHEDTASKCONDITION@@H@Z @ 0x698A85FF
 * Callers:
 *     ?CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z @ 0x698A8542 (-CanShowTask@CControlPanelTasks@@QAE_NPBUCONTROLPANELTASK@@@Z.c)
 * Callees:
 *     ?Eval@CTaskCondition@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x698A8650 (-Eval@CTaskCondition@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CPL_EvalCondition@<eax>(
        enum tagCACHEDTASKCONDITION *a1@<edx>,
        CTaskCondition *a2@<ecx>,
        struct ITaskCondition *a3,
        enum tagCACHEDTASKCONDITION *a4,
        int a5)
{
  int (__stdcall *v5)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *); // esi
  int v6; // eax
  int v8; // [esp+4h] [ebp-8h] BYREF

  v5 = *(int (__stdcall **)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *))(*(_DWORD *)a2 + 12);
  if ( v5 == CTaskCondition::Eval )
    v6 = CTaskCondition::Eval(a2, a1, (int)a3, &v8);
  else
    v6 = ((int (__thiscall *)(int (__stdcall *)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *), CTaskCondition *, enum tagCACHEDTASKCONDITION *, struct ITaskCondition *, int *))v5)(
           v5,
           a2,
           a1,
           a3,
           &v8);
  if ( v6 < 0 )
    return 0;
  else
    return v8;
}
