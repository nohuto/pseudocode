/*
 * XREFs of ?SizeTSub@@YGJIIPAI@Z @ 0x69A45CD5
 * Callers:
 *     ?_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z @ 0x69A49186 (-_AppendNext@@YGJPBG0PAGIHKPAPAGPAI@Z.c)
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4 (-CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __userpurge SizeTSub@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        int *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v5; // esi
  unsigned int result; // eax

  if ( a2 < a1 )
    v5 = -1;
  else
    v5 = a2 - a1;
  result = a2 < a1 ? 0x80070216 : 0;
  *a3 = v5;
  return result;
}
