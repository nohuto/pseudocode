/*
 * XREFs of ?GetMarshalSizeMax@CMarshalByValue@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x69BD23F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStreamSizeMax@CMarshalByValue@@QAEJPAK@Z @ 0x69BD26E9 (-GetStreamSizeMax@CMarshalByValue@@QAEJPAK@Z.c)
 */

int __stdcall CMarshalByValue::GetMarshalSizeMax(
        CMarshalByValue *this,
        const struct _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  *a7 = 0;
  if ( a4 == 3 || !a4 )
    return CMarshalByValue::GetStreamSizeMax(this, a7);
  else
    return -2147467263;
}
