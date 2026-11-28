/*
 * XREFs of ?GetStartLocation@CAppInstanceView@@UAGJPAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z @ 0x1030C050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppInstanceView::GetStartLocation(
        CAppInstanceView *this,
        enum Windows::Storage::Pickers::Provider::StartLocation *a2)
{
  int v2; // edx

  v2 = 0;
  if ( *((_DWORD *)this + 41) )
  {
    if ( *((_DWORD *)this + 41) == 1 )
    {
      *(_DWORD *)a2 = 1;
    }
    else if ( *((_DWORD *)this + 41) == 2 )
    {
      *(_DWORD *)a2 = 2;
    }
    else
    {
      return -2147418113;
    }
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
  return v2;
}
