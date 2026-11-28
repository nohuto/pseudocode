/*
 * XREFs of ?erase@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@@2@0@Z @ 0x102777E3
 * Callers:
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAEXI@Z @ 0x10277F84 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall std::vector<_PROCESSOR_POWER_INFORMATION>::erase(_DWORD *this, _DWORD *a2, char *a3, char *a4)
{
  char *v4; // eax
  char *v5; // edx
  _DWORD *v6; // ebx
  char *v7; // ecx
  char *v8; // esi
  char *v9; // ebx
  char *v10; // eax
  const void *v11; // esi
  void *v12; // edi
  char *v15; // [esp+Ch] [ebp-4h]

  v4 = a3;
  v5 = a4;
  v6 = this;
  v7 = (char *)*this;
  if ( a3 == v7 && a4 == (char *)v6[1] )
  {
LABEL_8:
    v6[1] = v7;
    goto LABEL_9;
  }
  if ( a3 != a4 )
  {
    v8 = (char *)v6[1];
    v7 = a3;
    if ( a4 != v8 )
    {
      v9 = a3;
      v10 = v8;
      do
      {
        v11 = v5;
        v12 = v9;
        v5 += 24;
        v9 += 24;
        qmemcpy(v12, v11, 0x18u);
      }
      while ( v5 != v10 );
      v4 = a3;
      v15 = v9;
      v6 = this;
      v7 = v15;
    }
    goto LABEL_8;
  }
LABEL_9:
  *a2 = v4;
  return a2;
}
