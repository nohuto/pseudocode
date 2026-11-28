/*
 * XREFs of ?ConvertOcclusionWindowInformationToWindowPlacement@@YG?AUtagWINDOWPLACEMENT@@ABU_OCCLUSION_WINDOW_INFORMATION@@@Z @ 0x100A0BDA
 * Callers:
 *     _lambda_374b151599ada5656202a26ee98d8a25_::operator() @ 0x100A0B04 (_lambda_374b151599ada5656202a26ee98d8a25_--operator().c)
 * Callees:
 *     <none>
 */

struct tagWINDOWPLACEMENT *__userpurge ConvertOcclusionWindowInformationToWindowPlacement@<eax>(
        UINT *a1@<ecx>,
        struct tagWINDOWPLACEMENT *__return_ptr retstr,
        const struct _OCCLUSION_WINDOW_INFORMATION *a3)
{
  POINT *v3; // esi
  UINT v4; // eax
  LONG v5; // ecx
  LONG x; // eax
  struct tagWINDOWPLACEMENT *result; // eax

  v3 = (POINT *)a1;
  retstr->length = 44;
  v4 = *a1;
  v5 = a1[5];
  retstr->flags = v4;
  retstr->showCmd = v3->y;
  retstr->ptMinPosition = v3[1];
  x = v3[2].x;
  v3 += 3;
  retstr->ptMaxPosition.x = x;
  result = retstr;
  retstr->ptMaxPosition.y = v5;
  retstr->rcNormalPosition.left = v3->x;
  v3 = (POINT *)((char *)v3 + 4);
  retstr->rcNormalPosition.top = v3->x;
  v3 = (POINT *)((char *)v3 + 4);
  retstr->rcNormalPosition.right = v3->x;
  retstr->rcNormalPosition.bottom = v3->y;
  return result;
}
