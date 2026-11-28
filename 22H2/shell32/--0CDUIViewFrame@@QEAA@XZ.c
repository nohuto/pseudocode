/*
 * XREFs of ??0CDUIViewFrame@@QEAA@XZ @ 0x1800DA624
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x1800DA540 (CDUIViewFrame_CreateInstance.c)
 * Callees:
 *     <none>
 */

CDUIViewFrame *__fastcall CDUIViewFrame::CDUIViewFrame(CDUIViewFrame *this)
{
  CDUIViewFrame *result; // rax

  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDUIViewFrame::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDUIViewFrame::`vftable'{for `IViewFrame'};
  *((_QWORD *)this + 3) = &CDUIViewFrame::`vftable'{for `IFrameManager'};
  *((_QWORD *)this + 4) = &CDUIViewFrame::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDUIViewFrame::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 6) = &CDUIViewFrame::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CDUIViewFrame::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 8) = &CDUIViewFrame::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 9) = &CDUIViewFrame::`vftable'{for `IOleWindow'};
  result = this;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  return result;
}
