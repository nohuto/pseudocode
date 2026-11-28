/*
 * XREFs of ?AddPages@CBurnAudioCDExtension@@UAGJPAPAU_PSP@@IPAI@Z @ 0x69A281A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z @ 0x69A2D888 (-_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z.c)
 */

int __stdcall CBurnAudioCDExtension::AddPages(
        CBurnAudioCDExtension *this,
        struct _PSP **a2,
        unsigned int a3,
        unsigned int *a4)
{
  struct _PSP *PropPageFromInfo; // eax
  const struct CDBURN_WIZPAGE *v6; // [esp+0h] [ebp-14h]
  int v7; // [esp+4h] [ebp-10h]

  *a4 = 0;
  PropPageFromInfo = _CreatePropPageFromInfo(v6, v7);
  *((_DWORD *)this + 7) = PropPageFromInfo;
  if ( a3 )
  {
    *a2 = PropPageFromInfo;
    *a4 = 1;
  }
  return 0;
}
