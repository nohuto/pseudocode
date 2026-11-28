/*
 * XREFs of DPA_Destroy @ 0x1801D0030
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801C5F58 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1801D0260 (DPA_DestroyCallback.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  signed int v1; // ebx
  void *v4; // r8
  signed int LastError; // eax
  signed int v6; // ecx

  v1 = 0;
  if ( !hdpa )
    return 1;
  v4 = (void *)*((_QWORD *)hdpa + 1);
  if ( !v4 || HeapFree(*((HANDLE *)hdpa + 2), 0, v4) )
  {
    if ( !HeapFree(*((HANDLE *)hdpa + 2), 0, hdpa) )
    {
      LastError = GetLastError();
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = LastError;
      if ( v6 >= 0 )
        v6 = -2147467259;
      v1 = v6;
    }
    return v1 >= 0;
  }
  else
  {
    GetLastError();
    return 0;
  }
}
