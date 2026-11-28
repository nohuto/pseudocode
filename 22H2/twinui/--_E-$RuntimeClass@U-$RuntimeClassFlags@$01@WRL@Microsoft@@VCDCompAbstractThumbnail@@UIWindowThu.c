/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIWindowThumbnail@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801E7D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A71A0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 */

CDCompAbstractThumbnail *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vector deleting destructor'(
        CDCompAbstractThumbnail *a1,
        char a2)
{
  *((_DWORD *)a1 + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
