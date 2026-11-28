/*
 * XREFs of ?CalcProcessorUtilityPercentage@Cpu@@QAEN_K0@Z @ 0x1027A55A
 * Callers:
 *     ?UpdateCpuQuery@Cpu@@QAEJPAN@Z @ 0x1027A97D (-UpdateCpuQuery@Cpu@@QAEJPAN@Z.c)
 * Callees:
 *     <none>
 */

double __thiscall Cpu::CalcProcessorUtilityPercentage(Cpu *this, unsigned __int64 a2, unsigned __int64 a3)
{
  if ( a3 && a2 <= 100 * a3 )
    return (double)a2 / (double)a3;
  else
    return 100.0;
}
