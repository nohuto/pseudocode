/*
 * XREFs of ?GetPreferredAspectRatioHint@ApplicationViewOperation@@UAGJPAUtagSIZE@@@Z @ 0x101B1AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationViewOperation::GetPreferredAspectRatioHint(ApplicationViewOperation *this, struct tagSIZE *a2)
{
  *a2 = (struct tagSIZE)*((_QWORD *)this + 24);
  if ( *((_BYTE *)this + 188) )
    return 0;
  else
    return -2147023728;
}
