/*
 * XREFs of SHELL32_SendToMenu_InvokeTargetedCommand @ 0x1804DBA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DA8E4 @ 0x1804DA8E4 (sub_1804DA8E4.c)
 *     sub_1804DAC84 @ 0x1804DAC84 (sub_1804DAC84.c)
 *     sub_1804DAD38 @ 0x1804DAD38 (sub_1804DAD38.c)
 */

__int64 __fastcall SHELL32_SendToMenu_InvokeTargetedCommand(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v5; // ebx
  IUnknown *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = sub_1804DA8E4(a1, a2, a3, (volatile signed __int32 **)&v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1804DAC84(v7, a4);
    sub_1804DAD38((__int64)v7);
  }
  return (unsigned int)v5;
}
