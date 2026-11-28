/*
 * XREFs of ?SHMapVerbToCmdID@@YGJPBGPAIPBUICIVERBTOIDMAP@@@Z @ 0x69A76D96
 * Callers:
 *     ?HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z @ 0x69A7649C (-HandleStandardDFM@@YGJPAUHINSTANCE__@@IIJPBUICIVERBTOIDMAP@@@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z @ 0x69A2D08F (-_CmdIDToMap@@YGPBUICIVERBTOIDMAP@@IHPBU1@@Z.c)
 */

int __userpurge SHMapVerbToCmdID@<eax>(
        int *a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int *a4,
        const struct ICIVERBTOIDMAP *a5)
{
  const struct ICIVERBTOIDMAP *v6; // eax
  int v7; // ecx
  int v9; // [esp+0h] [ebp-4h]
  const struct ICIVERBTOIDMAP *savedregs; // [esp+4h] [ebp+0h]

  v6 = _CmdIDToMap(1, a2, (unsigned int)a3, v9, savedregs);
  if ( v6 )
    v7 = *((_DWORD *)v6 + 2);
  else
    v7 = -1;
  *a1 = v7;
  return v6 != 0 ? 0 : -2147467259;
}
