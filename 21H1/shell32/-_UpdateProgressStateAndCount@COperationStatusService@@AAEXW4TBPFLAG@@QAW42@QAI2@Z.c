/*
 * XREFs of ?_UpdateProgressStateAndCount@COperationStatusService@@AAEXW4TBPFLAG@@QAW42@QAI2@Z @ 0x69B2B9B8
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UAGJXZ @ 0x69B21C60 (-UpdateProgress@COperationStatusService@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::_UpdateProgressStateAndCount(
        COperationStatusService *this,
        enum TBPFLAG a2,
        enum TBPFLAG *const a3,
        unsigned int *const a4,
        unsigned int *const a5)
{
  bool v5; // al

  if ( a2 == *a3 )
    goto LABEL_19;
  if ( a2 != TBPF_INDETERMINATE )
  {
    if ( a2 != TBPF_NORMAL )
    {
      if ( a2 != TBPF_ERROR )
      {
        if ( a2 != TBPF_PAUSED )
          goto LABEL_19;
        if ( *a3 == TBPF_ERROR || *a3 == TBPF_NORMAL )
          goto LABEL_8;
      }
      goto LABEL_17;
    }
    v5 = *a3 != TBPF_ERROR;
LABEL_16:
    if ( !v5 )
      goto LABEL_19;
    goto LABEL_17;
  }
  if ( *a3 == TBPF_ERROR || *a3 == TBPF_NORMAL || *a3 == TBPF_PAUSED )
  {
    v5 = 0;
    goto LABEL_16;
  }
LABEL_17:
  *a3 = a2;
  if ( a2 == TBPF_INDETERMINATE )
  {
LABEL_20:
    ++*a5;
    return;
  }
  *a4 = 0;
LABEL_19:
  if ( a2 == TBPF_INDETERMINATE )
    goto LABEL_20;
LABEL_8:
  if ( *a3 == a2 )
    ++*a4;
}
